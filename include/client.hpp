#ifndef CLIENT_HPP
#define CLIENT_HPP

#include "stock.hpp"
#include "vector.hpp"
#include <string>

class Client {
private: 
    int clientIdentifier;
    int stockIdentifier;  
    MyVector <int> clientStocks;   

public:   
    Client();

    Client(int identifier);

    ~Client();

    int getIdentifier() const;

    int* getStocks();

    void setIdentifier(int identifier);  

    void buyStocks(int buyedStockId); 

    void sellStocks (int stockIdentifier);

    void consultStocks(int acoes);

    void orderStocks (Stock* ordenedStocks);

    void printStocks();
};

#endif