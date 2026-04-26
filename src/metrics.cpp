#include <iostream>
#include "metrics.hpp"

Metric::Metric()
{
}

Metric::~Metric()
{
}

void Metric::addStock(int id)
{
    Stock newStock(id);
    newStock.setWparameter(this->wParameter);
    stocks.pushBack(newStock);
}

void Metric::printStocks()
{
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        std::cout << stocks[i].getIdentifier() << " ";
    }
    std::cout << "\n";
}

void Metric::setWparameter(int wParameter)
{
    this->wParameter = wParameter;
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        stocks[i].setWparameter(wParameter);
    }
}
void Metric::setStockPrice(int stockId, double price)
{
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        if (stocks[i].getIdentifier() == stockId)
        {
            stocks[i].addPrice(price);
            return; 
        }
    }
}

void Metric::printPrices()
{
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        stocks[i].printPrices();
        std::cout << '\n';
    }
}

void Metric::setMetricsRestriction(int ret, int avgret, int stab, int cons)
{
    retAllow = ret;
    avgretAllow = avgret;
    stabAllow = stab;
    consAllow = cons;
}

int Metric::getRet()
{
    return retAllow;
}
int Metric::getAvgret()
{
    return avgretAllow;
}
int Metric::getStab()
{
    return stabAllow;
}
int Metric::getCons()
{
    return consAllow;
}

void Metric::printMetricsRestriction()
{
    std::cout << "ret " << getRet();
    std::cout << "avgret " << getAvgret();
    std::cout << "stab " << getStab();
    std::cout << "cons " << getCons();
}

void Metric::restartPontuation()
{
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        stocks[i].setPontuation(0.0);
    }
}

void Metric::processMetricRanking(MetricType type, double weight)
{

    if (type == METRIC_RET && retAllow == 1)
    {
        int size = stocks.getSize();
        for (int i = 0; i < size; i++)
        {
            stocks[i].calculateRet();
        }
        sortStocksBy(METRIC_RET);
    }
    else if (type == METRIC_AVGRET && avgretAllow == 1)
    {
        int size = stocks.getSize();
        for (int i = 0; i < size; i++)
        {
            stocks[i].calculateAvgret();
        }
        sortStocksBy(METRIC_AVGRET);
    }
    else if (type == METRIC_STAB && stabAllow == 1)
    {
        int size = stocks.getSize();
        for (int i = 0; i < size; i++)
        {
            stocks[i].calculateStab();
        }
        sortStocksBy(METRIC_STAB);
    }
    else if (type == METRIC_CONS && consAllow == 1)
    {
        int size = stocks.getSize();
        for (int i = 0; i < size; i++)
        {
            stocks[i].calculateCons();
        }
        sortStocksBy(METRIC_CONS);
    }
    else
    {
        return;
    }

    for (int i = 0; i < stocks.getSize(); i++)
    {
        double earnedPoints = (stocks.getSize() - i) * weight;
        stocks[i].addScore(earnedPoints);
    }
}

double Metric::getMetricValue(const Stock &stock, MetricType type)
{
    if (type == METRIC_RET)
    {
        return stock.getRetValue();
    }
    if (type == METRIC_AVGRET)
    {
        return stock.getAvgretValue();
    }
    if (type == METRIC_STAB)
    {
        return stock.getStabValue();
    }
    if (type == METRIC_CONS)
    {
        return stock.getConsValue();
    }
    if (type == FINAL_SCORE)
    {
        return stock.getScore();
    }
    return 0.0;
}

//Merge sort para ordenar do maior para o menor, o id é o critério de desempate
void Metric::merge(int left, int mid, int right, MetricType type)
{
    int leftArraySize = mid - left + 1;
    int rightArraySize = right - mid;

    Stock *leftArray = new Stock[leftArraySize];
    Stock *rightArray = new Stock[rightArraySize];

    for (int i = 0; i < leftArraySize; i++)
        leftArray[i] = stocks[left + i];
    for (int j = 0; j < rightArraySize; j++)
        rightArray[j] = stocks[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < leftArraySize && j < rightArraySize)
    {
        double valLeft = getMetricValue(leftArray[i], type);
        double valRight = getMetricValue(rightArray[j], type);

        bool chooseLeft = false;

        if (valLeft > valRight)
        {
            chooseLeft = true;
        }
        else if (valLeft == valRight)
        {

            if (leftArray[i].getIdentifier() < rightArray[j].getIdentifier())
            {
                chooseLeft = true;
            }
        }

        if (chooseLeft)
        {
            stocks[k] = leftArray[i];
            i++;
        }
        else
        {
            stocks[k] = rightArray[j];
            j++;
        }
        k++;
    }

    while (i < leftArraySize)
    {
        stocks[k] = leftArray[i];
        i++;
        k++;
    }
    while (j < rightArraySize)
    {
        stocks[k] = rightArray[j];
        j++;
        k++;
    }

    delete[] leftArray;
    delete[] rightArray;
}

void Metric::mergeSort(int left, int right, MetricType type)
{
    if (left >= right)
        return;
    int mid = left + (right - left) / 2;
    mergeSort(left, mid, type);
    mergeSort(mid + 1, right, type);
    merge(left, mid, right, type);
}

void Metric::sortStocksBy(MetricType type)
{
    if (stocks.getSize() > 1)
    {
        mergeSort(0, stocks.getSize() - 1, type);
    }
}

int Metric::getStocksCount() const
{
    return stocks.getSize();
}
int Metric::getStockIdAt(int index) const
{
    return stocks[index].getIdentifier();
}

double Metric::getStockScore(int id) const
{
    int size = stocks.getSize();
    for (int i = 0; i < size; i++)
    {
        if (stocks[i].getIdentifier() == id)
        {
            return stocks[i].getScore();
        }
    }
    return 0.0;
}

//AAAAAAAAAAAAAAAAAAAAAAAAAAA
void Metric::updateImmediateSortedOrders()
{
    int size = stocks.getSize();

    // Recalcula todas as métricas habilitadas para cada ação
    for (int i = 0; i < size; i++)
    {
        if (retAllow){
            stocks[i].calculateRet();
        }   
        if (avgretAllow){
         stocks[i].calculateAvgret();
        }
        if (stabAllow){ 
            stocks[i].calculateStab();
        }
        if (consAllow){  
            stocks[i].calculateCons();
        }
    }

    // Para cada métrica habilitada: ordena e armazena a sequência de IDs
    if (retAllow){

        sortStocksBy(METRIC_RET);
        sortedIdsByRet.clear();
        for (int i = 0; i < size; i++)
            sortedIdsByRet.pushBack(stocks[i].getIdentifier());
    }
    if (avgretAllow){

        sortStocksBy(METRIC_AVGRET);
        sortedIdsByAvgret.clear();
        for (int i = 0; i < size; i++)
            sortedIdsByAvgret.pushBack(stocks[i].getIdentifier());
    }
    if (stabAllow){

        sortStocksBy(METRIC_STAB);
        sortedIdsByStab.clear();
        for (int i = 0; i < size; i++)
            sortedIdsByStab.pushBack(stocks[i].getIdentifier());
    }
    if (consAllow){

        sortStocksBy(METRIC_CONS);
        sortedIdsByCons.clear();
        for (int i = 0; i < size; i++)
            sortedIdsByCons.pushBack(stocks[i].getIdentifier());
    }
}

void Metric::applyWeightFromPreSorted(MetricType type, double weight)
{

    int N = stocks.getSize();

    // Seleciona o vetor pré-ordenado correto
    MyVector<int>* sortedIds = nullptr;
    if(type == METRIC_RET    && retAllow){
        sortedIds = &sortedIdsByRet;
    }
    else if(type == METRIC_AVGRET && avgretAllow){
        sortedIds = &sortedIdsByAvgret;
    } 
    else if(type == METRIC_STAB   && stabAllow){
        sortedIds = &sortedIdsByStab;
    }
    else if(type == METRIC_CONS   && consAllow){
        sortedIds = &sortedIdsByCons;
    }
    else{
        return; // Não processa métricas desativadas
    }

    // Aplica pontuação com base na posição pré-ordenada
    for (int i = 0; i < N; i++)
    {
        int stockId = (*sortedIds)[i];
        double earnedPoints = (double)(N - i) * weight;

        // Busca segura O(N) para garantir que não vamos estourar a memória
        for (int j = 0; j < N; j++) 
        {
            if (stocks[j].getIdentifier() == stockId) 
            {
                stocks[j].addScore(earnedPoints);
                break; // Achou a ação, dá o ponto e para de procurar
            }
        }
    }
}


