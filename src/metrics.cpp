#include <iostream>
#include "metrics.hpp"

    Metric::Metric(){

    }
  
     Metric::~Metric(){

     }

    void Metric::addStock(int id){
        Stock newStock(id);
        stocks.pushBack(newStock);

    }

    void Metric::printStocks(){
        for(int i=0; i < stocks.getSize(); i++){
        std::cout << stocks[i].getIdentifier() << " ";
    }
    std::cout << "\n";
    }

    void Metric::setWparameter(int wParameter){
        for(int i=0; i < stocks.getSize(); i++){
        stocks[i].setWparameter(wParameter);
    }
    }

    int calculateElementaryReturn(int i);

    void calculateRet();

    void calculateAvgret();

    void calculateStab();

    void calculateCons();

    void createConsult(); //re ordened the stocks array

    void Metric::setStockPrice(int stockId, double price){
            stocks[stockId].addPrice(price);
    }

    void Metric::printPrices(){
        for (int i=0; i<stocks.getSize(); i++){
            stocks[i].printPrices();
            std::cout<<'\n';
    }
}
       
