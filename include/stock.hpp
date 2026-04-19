#ifndef STOCK_HPP
#define STOCK_HPP


#include <string>

class Stock {
private: 
    int stockIdentifier;
    int wParameter;     
    double* prices; 

    protected:
    
    public:   
     Stock();

    Stock(int identifier);
  
    virtual ~Stock();

    void setWparameter(int wConst);

    void createPricesArray(int wParameter);

    int getIdentifier() const;

    void setIdentifier(int identifier);    

    void addPrice(double newPrice);
};

#endif