#include "stock.hpp"
#include <iostream>

    Stock::Stock(){
        wParameter=0;

    }
    Stock::Stock(int identifier){
        stockIdentifier=identifier;
    }
  
    Stock::~Stock(){

    }

    void Stock::setWparameter(int wConst){
        wParameter = wConst;
    }


    int Stock::getIdentifier() const{
        return stockIdentifier;

    }

    void Stock::setIdentifier(int identifier){
        stockIdentifier = identifier;
    } 

    void Stock::addPrice(double newPrice){
        prices.pushBack(newPrice);
    }

    void Stock::printPrices(){
    std::cout << "ação "<< stockIdentifier<< " ";
        for (int i=0; i<prices.getSize(); i++){
            std::cout << prices[i]<< " ";
        }
        //std::cout<<prices.getSize() << " " << prices.getCapacity();
    }

