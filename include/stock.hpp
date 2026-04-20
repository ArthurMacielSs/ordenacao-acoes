#ifndef STOCK_HPP
#define STOCK_HPP


#include <string>
#include "vector.hpp"

class Stock {
private: 
    int stockIdentifier;
    int wParameter;     
    MyVector<double> prices; 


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

    void printPrices();
};

#endif