#ifndef CLIENT_HPP
#define CLIENT_HPP

#include "stock.hpp"
#include <string>

class Client {
private: 
   int stockIdentifier;  
    int *clientStocks;   //store a array with the stocks stockIdentifier
    int clientStocksCapacity;
    int clientStocksSize;




public:   
    Client();

    Client(int identifier);

    ~Client();

    int getIdentifier() const;

    int* getStocks();

    void setIdentifier(int identifier);  


    void buyStocks(int stockIdentifier); 

    void sellStocks (int stockIdentifier);

    void consultStocks(int acoes);

    void orderStocks (Stock* ordenedStocks);
};

#endif