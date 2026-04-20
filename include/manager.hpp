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

 void printAllClients();

 void printAllStocks();

 void setWParameter(int wParameter);

 void setPrice (int stockId, double price);

 void printPrices();

 void clientBuyStock(int clientId, int stockId);

 void clientSellStock(int clientId, int stockId);

 void printClientsStocks(); //test function

};

#endif