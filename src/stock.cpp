#include "stock.hpp"
#include <iostream>
#include <cmath>

    Stock::Stock(){
        wParameter=0;

    }
    Stock::Stock(int identifier){
        stockIdentifier=identifier;
        wParameter =0;
        stabValue =0.0;
        retValue =0.0;
        avgretValue =0.0;
        consValue =0.0;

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


    double Stock::calculateElementaryReturn(int i) {
    int pricesQuantity = prices.getSize();
    
    if (pricesQuantity < wParameter || i <= 0 || i >= wParameter) return 0.0;
    
    int startIndex = pricesQuantity - wParameter; 
    double pI = prices[startIndex + i];
    double pIMinus1 = prices[startIndex + i - 1];
    
    if (pIMinus1 == 0.0) return 0.0;
    
    return (pI / pIMinus1) - 1.0;
}


double Stock::calculateRet(int wParameter) {
    int pricesQuantity = prices.getSize();
    if (pricesQuantity < wParameter || wParameter < 2) {
        retValue = 0.0;
        return retValue;
    }

    int startIndex = pricesQuantity - wParameter;
    double p0 = prices[startIndex];
    double pWMinus1 = prices[pricesQuantity - 1];
    
    retValue = (p0 == 0.0) ? 0.0 : (pWMinus1 / p0) - 1.0;
    return retValue;
}


double Stock::calculateAvgret(int wParameter) {
    int pricesQuantity = prices.getSize();
    if (pricesQuantity < wParameter || wParameter < 2) {
        avgretValue = 0.0;
        return avgretValue;
    }

    double sumAvg = 0.0;
    for(int i = 1; i < wParameter; i++) {
        sumAvg += calculateElementaryReturn(i);
    }
    
    avgretValue = sumAvg / (wParameter - 1);
    return avgretValue;
}


double Stock::calculateStab(int wParameter) {
    int pricesQuantity = prices.getSize();
    if (pricesQuantity < wParameter || wParameter < 2) {
        stabValue = 0.0;
        return stabValue;
    }

    double currentAvg = calculateAvgret(wParameter); 
    
    double sumVol = 0.0;
    for(int i = 1; i < wParameter; i++) {
        double ri = calculateElementaryReturn(i);
        double diff = ri - currentAvg;
        sumVol += (diff * diff);
    }
    
    double vol = std::sqrt(sumVol / (wParameter - 1));
    stabValue = 1.0 / (1.0 + vol);
    return stabValue;
}

double Stock::calculateCons(int wParameter) {
    int pricesQuantity = prices.getSize();
    if (pricesQuantity < wParameter || wParameter < 2) {
        consValue = 0.0;
        return consValue;
    }

    double countCons = 0.0;
    for(int i = 1; i < wParameter; i++) {
        double ri = calculateElementaryReturn(i);
        if (ri > 0.0) {
            countCons += 1.0;
        }
    }
    
    consValue = countCons / (wParameter - 1);
    return consValue;
}
   
    double Stock::getRetValue() const { 
            return retValue; 
        }
    double Stock::getAvgretValue() const { 
            return avgretValue; 
        }
    double Stock::getStabValue() const { 
            return stabValue; 
        }
    double Stock::getConsValue() const { 
            return consValue; 
        }


void Stock::addScore(double points) {
     pontuation += points; 
    }
void Stock::resetScore() {
     pontuation = 0.0; 
    }
double Stock::getScore() const {
     return pontuation; 
    }


