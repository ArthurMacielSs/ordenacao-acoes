#ifndef METRICS_HPP
#define METRICS_HPP


#include <string>

class Metric {
private: 
   int* allStocks; //store the identifier off the stocks (all stocks in the program )
  

public:   
    Metric();
  
    virtual ~Metric();

    void addStock();

    int *getStocks();

    int calculateElementaryReturn(int i);

    void calculateRet();

    void calculateAvgret();

    void calculateStab();

    void calculateCons();

    void createConsult(); //re ordened the stocks array
       
};

#endif