#include <iostream>
#include "metrics.hpp"

    Metric::Metric(){

    }
  
     Metric::~Metric(){

     }

    void Metric::addStock(int id){
        Stock newStock(id);
        stocks.pushBack(newStock);

    }

    void Metric::printStocks(){
        for(int i=0; i < stocks.getSize(); i++){
        std::cout << stocks[i].getIdentifier() << " ";
    }
    std::cout << "\n";
    }

    void Metric::setWparameter(int wParameter){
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

    int calculateElementaryReturn(int i);

    void calculateRet();

    void calculateAvgret();

    void calculateStab();

    void calculateCons();

    void createConsult(); //re ordened the stocks array
    /*const Stock* getStockById(int stockId) const {
        for (int i = 0; i < stocks.getSize(); i++) {
            if (stocks[i].getIdentifier() == stockId) {
                return &stocks[i]; // Found it! Return the address.
            }
        }
        return nullptr; // Stock ID not found in the system
    }
   
}*/
       
