//A DESCRIÇÃO DAS FUNÇÕES ESTÁ PRESENTE NO RELATÓRIO E NO CÓDIGO MANAGER.HPP
#ifndef STOCK_HPP
#define STOCK_HPP

#include <string>
#include "vector.hpp"

class Stock
{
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
    void calculateRet();
    void calculateAvgret();
    void calculateStab();
    void calculateCons();

    void setPontuation(double newPontuation);

    void printPrices();
};

#endif