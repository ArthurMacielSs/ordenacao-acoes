#include "client.hpp"

 
    Client::Client(){

    };

    Client::Client(int identifier){
        clientIdentifier = identifier;
    }

    Client::~Client(){

    }

    int Client::getIdentifier() const{
        return clientIdentifier;
    }

    int* getStocks();

    void setIdentifier(int identifier);  


    void buyStocks(int stockIdentifier); 

    void sellStocks (int stockIdentifier);

    void consultStocks(int acoes);

    void orderStocks (Stock* ordenedStocks);
