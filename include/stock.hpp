#ifndef STOCK_HPP
#define STOCK_HPP


#include <string>

class Stock {
private: 
    int identifier;     
    double* prices; 
    protected:
    
    public:   
     Stock();

 Stock(int identifier);
  
    virtual ~Stock();

    int getIdentifier() const;

    void setIdentifier(int identifier);    

    void addPrice(double newPrice);
};

#endif