#ifndef METRICS_HPP
#define METRICS_HPP

#include "stock.hpp"
#include "vector.hpp"
#include <string>

class Metric {
private: 
   MyVector<Stock> stocks; //store the identifier off the stocks (all stocks in the program )
  

public:   
    Metric();
  
    ~Metric();

    void addStock(int id);

    int *getStocks();

    int calculateElementaryReturn(int i);

    void calculateRet();

    void calculateAvgret();

    void calculateStab();

    void calculateCons();

    void createConsult(); //re ordened the stocks array

    void printStocks();

    void setWparameter(int wParameter);

    void setStockPrice(int stockId, double price);

    void printPrices();
       
};

#endif