#include <iostream>
#include "metrics.hpp"

    Metric::Metric(){

    }
  
     Metric::~Metric(){

     }

    void Metric::addStock(int id){
        Stock newStock(id);
        newStock.setWparameter(this->wParameter); 
        stocks.pushBack(newStock);

    }

    void Metric::printStocks(){
        for(int i=0; i < stocks.getSize(); i++){
        std::cout << stocks[i].getIdentifier() << " ";
    }
    std::cout << "\n";
    }

    void Metric::setWparameter(int wParameter){
        this->wParameter = wParameter;
        for(int i=0; i < stocks.getSize(); i++){
        stocks[i].setWparameter(wParameter);
    }
    } 
    void Metric::setStockPrice(int stockId, double price){
            stocks[stockId].addPrice(price);
    }

    void Metric::printPrices(){
        for (int i=0; i<stocks.getSize(); i++){
            stocks[i].printPrices();
            std::cout<<'\n';
    }
}

    void Metric::setMetricsRestriction(int ret, int avgret, int stab, int cons ){
        retAllow = ret;
        avgretAllow = avgret;
        stabAllow = stab;
        consAllow = cons;

    }

    int Metric::getRet(){
        return retAllow;
    }
    int Metric::getAvgret(){
        return avgretAllow;
    }
    int Metric::getStab(){
        return stabAllow;
    }
    int Metric::getCons(){
        return consAllow;
    }

    void Metric::printMetricsRestriction(){
        std::cout<< "ret " << getRet();
        std::cout<< "avgret " << getAvgret();
        std::cout<< "stab " << getStab();
        std::cout<< "cons " << getCons();
    }

   void Metric::restartPontuation(){
    for (int i=0; i<stocks.getSize(); i++){
        stocks[i].setPontuation(0.0);
    }
   }

    void Metric::processMetricRanking(MetricType type, double weight){
   
    if (type == METRIC_RET && retAllow ==1) {
        for(int i=0; i < stocks.getSize(); i++){
            stocks[i].calculateRet();
          }
        sortStocksBy(METRIC_RET);
    } 
    else if (type == METRIC_AVGRET && avgretAllow==1) {
        for(int i=0; i < stocks.getSize(); i++){
            stocks[i].calculateAvgret();
          }
        sortStocksBy(METRIC_AVGRET);
    } 
    else if (type == METRIC_STAB && stabAllow ==1) {
        for(int i=0; i < stocks.getSize(); i++){
            stocks[i].calculateStab();
          }
       sortStocksBy(METRIC_STAB);
    } 
    else if (type == METRIC_CONS && consAllow==1) {
        for(int i=0; i < stocks.getSize(); i++){
            stocks[i].calculateCons();
          }
        sortStocksBy(METRIC_CONS);
    }
    else {
        return;
    }

    for(int i=0; i < stocks.getSize(); i++){
        double earnedPoints = (stocks.getSize() - i) * weight;
        stocks[i].addScore(earnedPoints);
          }

    }
    

double Metric::getMetricValue(const Stock& s, MetricType type) {
    if (type == METRIC_RET){
        return s.getRetValue();
    } 
    if (type == METRIC_AVGRET){
        return s.getAvgretValue();
    }
    if (type == METRIC_STAB){
     return s.getStabValue();
    }
    if (type == METRIC_CONS){
        return s.getConsValue();
    }
    if (type == FINAL_SCORE){
    return s.getScore();
    }
    return 0.0;
}



void Metric::merge(int left, int mid, int right, MetricType type) {
    int n1 = mid - left + 1;
    int n2 = right - mid;


    Stock* L = new Stock[n1];
    Stock* R = new Stock[n2];

    for (int i = 0; i < n1; i++) L[i] = stocks[left + i];
    for (int j = 0; j < n2; j++) R[j] = stocks[mid + 1 + j];

    int i = 0, j = 0, k = left; 

    while (i < n1 && j < n2) {
        double valL = getMetricValue(L[i], type);
        double valR = getMetricValue(R[j], type);

        bool chooseLeft = false;

    
        if (valL > valR) {
            chooseLeft = true;
        } else if (valL == valR) {
          
            if (L[i].getIdentifier() < R[j].getIdentifier()) {
                chooseLeft = true;
            }
        }

        if (chooseLeft) {
            stocks[k] = L[i];
            i++;
        } else {
            stocks[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) { stocks[k] = L[i]; i++; k++; }
    while (j < n2) { stocks[k] = R[j]; j++; k++; }

    
    delete[] L;
    delete[] R;
}


void Metric::mergeSort(int left, int right, MetricType type) {
    if (left >= right) return; 
    int mid = left + (right - left) / 2;
    mergeSort(left, mid, type);
    mergeSort(mid + 1, right, type);
    merge(left, mid, right, type);
}

void Metric::sortStocksBy(MetricType type) {
    if (stocks.getSize() > 1) {
        mergeSort(0, stocks.getSize() - 1, type);
    }
}
    //re ordened the stocks array
    /*const Stock* getStockById(int stockId) const {
        for (int i = 0; i < stocks.getSize(); i++) {
            if (stocks[i].getIdentifier() == stockId) {
                return &stocks[i]; // Found it! Return the address.
            }
        }
        return nullptr; // Stock ID not found in the system
    }
   
}*/
       
