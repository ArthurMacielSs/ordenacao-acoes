#ifndef MANAGER_HPP
#define MANAGER_HPP

#include "stock.hpp"
#include "client.hpp"
#include "metrics.hpp"

class Manager {
private: 
    int *Clientes; //the clients id
       //Metrics (save the stocks and do the accounts)

    void readFile();

    void writeFile();
protected:
  

public:   
    Manager();
 
 ~Manager();

 void openFile();
};

#endif