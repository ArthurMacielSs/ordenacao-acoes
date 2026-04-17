#ifndef METRICS_HPP
#define METRICS_HPP


#include <string>

class Metric {
private: 
   // Stock allStocks; 
   
  

public:   
    Metric();
  
    virtual ~Metric();

    void calculateRet();

    void calculateAvgret();

    void calculateStab();

    void calculateCons();

    void createQuery();
       
};

#endif