//A DESCRIÇÃO DAS FUNÇÕES ESTÁ PRESENTE NO RELATÓRIO E NO CÓDIGO MANAGER.HPP
#ifndef STOCKMANAGER_HPP
#define STOCKMANAGER_HPP

#include "stock.hpp"
#include "vector.hpp"
#include <string>

enum MetricType
{
    METRIC_RET,
    METRIC_AVGRET,
    METRIC_STAB,
    METRIC_CONS,
    FINAL_SCORE
};
class StockManager
{
private:
    MyVector<Stock> stocks;
    int wParameter;
    int retAllow, avgretAllow, stabAllow, consAllow;

    // Vetores auxiliares, para serem usados na estratégia imediata
    MyVector<int> sortedIdsByRet;
    MyVector<int> sortedIdsByAvgret;
    MyVector<int> sortedIdsByStab;
    MyVector<int> sortedIdsByCons;

    double getMetricValue(const Stock &stock, MetricType type);
    void merge(int left, int mid, int right, MetricType type);
    void mergeSort(int left, int right, MetricType type);

public:
    StockManager();
    ~StockManager();

    void sortStocksBy(MetricType type);

    void setMetricsRestriction(int ret, int avgret, int stab, int cons);

    void addStock(int id);

    int calculateElementaryReturn(int i);

    void setWparameter(int wParameter);

    void setStockPrice(int stockId, double price);

    int getRet();
    int getAvgret();
    int getStab();
    int getCons();

    void processMetricRanking(MetricType type, double weight);

    void restartPontuation();

    void quickSort(int left, int right, MetricType type);

    int getStocksCount() const;

    int getStockIdAt(int index) const;

    double getStockScore(int id) const;

    /*TEST METHODS*/
    void printPrices();
    void printStocks();
    void printMetricsRestriction();

    /*MÉTODOS PARA COTAÇÃO IMEDIATA*/
    void updateImmediateSortedOrders();
    void applyWeightFromPreSorted(MetricType type, double weight);
};

#endif