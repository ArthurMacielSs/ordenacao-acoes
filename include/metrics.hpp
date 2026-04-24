#ifndef METRICS_HPP
#define METRICS_HPP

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
class Metric
{
private:
    MyVector<Stock> stocks; // store the identifier off the stocks (all stocks in the program )
    int wParameter;
    int retAllow, avgretAllow, stabAllow, consAllow;

    double getMetricValue(const Stock &stock, MetricType type);
    void merge(int left, int mid, int right, MetricType type);
    void mergeSort(int left, int right, MetricType type);

public:
    Metric();

    ~Metric();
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

    /*Algorithym analisis method*/
    void aplicaPeso(MetricType type, double weight);
};

#endif