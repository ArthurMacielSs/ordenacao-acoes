#ifndef CLIENT_HPP
#define CLIENT_HPP

#include "stock.hpp"
#include <string>

class Client {
private: 
    int identifier;  
    //stock stocks[];   

protected:
  

public:   
    Client();

    Client(int identifier);
  
    virtual ~Cliente();

    int getIdentifier() const;

    //acoes getStocks();

    void setIdentifier(int identifier);  


    void buyStocks(int identifier); 

    void sellStocks ();

    void consultStocks(int acoes);
};

#endif
