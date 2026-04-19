#include "stock.hpp"

    Stock::Stock(){
        
    }
    Stock::Stock(int identifier){
        stockIdentifier=identifier;
    }
  
    Stock::~Stock(){

    }

    void setWparameter(int wConst);

    void createPricesArray(int wParameter);

    int Stock::getIdentifier() const{
        return stockIdentifier;

    }

    void setIdentifier(int identifier);    

    void addPrice(double newPrice);


