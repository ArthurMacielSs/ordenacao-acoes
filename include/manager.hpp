#ifndef MANAGER_HPP
#define MANAGER_HPP

#include "client.hpp"
#include "metrics.hpp"
#include "vector.hpp"


class Manager {
private: 
    MyVector<Client> clients;  //the clients id
    Metric stockManager;   //Metrics (save the stocks and do the accounts)


protected:


public:   
    Manager();

 ~Manager();

 void createClient(int id);

 void createStock(int id);

 void setWParameter(int wParameter);

 void setPrice (int stockId, double price);

 void clientBuyStock(int clientId, int stockId);

 void clientSellStock(int clientId, int stockId);

 void allowedMetrics(int ret, int avgret, int stab, int cons);

 void startConsult(int consultId, int clientId, int stockQuantity);

 void processMetricRanking(MetricType type, double weight);

void processPontuationRanking();
 /*TEST METHODS*/
 void printAllClients();
 void printPrices();
 void printAllStocks();
 void printClientsStocks(); 
 void printMetricsRestriction();

};

#endif