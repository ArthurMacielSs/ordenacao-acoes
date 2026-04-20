#include <iostream>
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

    void Client::buyStocks(int stockIdentifier){
        clientStocks.pushBack(stockIdentifier);

    }  
    void Client::sellStocks (int stockIdentifier){
        for (int i=0; i<clientStocks.getSize(); i++){
            if(clientStocks[i]==stockIdentifier){
                clientStocks.removeAt(i);
            }
        }
            
    }

    void Client::printStocks(){
        for (int i=0; i<clientStocks.getSize(); i++){
            std::cout<<clientStocks[i]<<" ";
        }
    }
    int* getStocks();

    void setIdentifier(int identifier);  

    void consultStocks(int acoes);

    void orderStocks (Stock* ordenedStocks);
