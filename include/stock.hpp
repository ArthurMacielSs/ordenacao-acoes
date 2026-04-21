#ifndef STOCK_HPP
#define STOCK_HPP


#include <string>
#include "vector.hpp"

class Stock {
private: 
    int stockIdentifier;
    int wParameter;     
    MyVector<double> prices; 

    double stabValue;
    double retValue;
    double avgretValue;
    double consValue;
    double pontuation;

    void createPricesArray();

    protected:
    
    public:   
    Stock();
    Stock(int identifier);
    virtual ~Stock();

    void setWparameter(int wConst);
    int getIdentifier() const;
    void setIdentifier(int identifier);    
    void addPrice(double newPrice);

    double getRetValue() const;
    double getAvgretValue() const;
    double getStabValue() const;
    double getConsValue() const;

    void addScore(double points);
    void resetScore();
    double getScore() const;
    
    double calculateElementaryReturn(int i);
    double calculateRet(int w);
    double calculateAvgret(int w);
    double calculateStab(int w);
    double calculateCons(int w);

    

    void printPrices();
};

#endif