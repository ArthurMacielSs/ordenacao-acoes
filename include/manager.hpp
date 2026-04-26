#ifndef MANAGER_HPP
#define MANAGER_HPP

#include "client.hpp"
#include "stockManager.hpp"
#include "vector.hpp"

class Manager
{
private:
    MyVector<Client> clients;
    Metric stockManager;

protected:
public:
    Manager();

    ~Manager();

    void createClient(int id);

    void createStock(int id);

    void setWParameter(int wParameter);

    void setPrice(int stockId, double price);

    void clientBuyStock(int clientId, int stockId);

    void clientSellStock(int clientId, int stockId);

    void allowedMetrics(int ret, int avgret, int stab, int cons);

    void startConsult();

    void processMetricRanking(MetricType type, double weight);

    void processPontuationRanking();

    void processClientRanking(int clientID);

    void printResults(int clientId, int consultId, int stockQuantity);

    /*TEST METHODS*/
    void printAllClients();

    void printPrices();

    void printAllStocks();

    void printClientsStocks();

    void printMetricsRestriction();

    /* ANALISIS METHODS*/
    void updateImmediateOrders();
    void applyWeightFromPreSorted(MetricType type, double weight);
};

#endif