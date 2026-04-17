#ifndef STOCK_HPP
#define STOCK_HPP


#include <string>

class Stock {
private: 
    int identifier; 
    int prices[]; 
       

protected:
  

public:   
 Stock();

 Stock(int identifier);
  
    virtual ~Stock();

    int getIdentifier() const;

    void setIdentifier(int identifier);    

    int calculateElementaryReturn(int index);

    void addPrice();
};

#endif