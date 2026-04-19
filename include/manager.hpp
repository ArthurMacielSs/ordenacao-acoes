#ifndef MANAGER_HPP
#define MANAGER_HPP

#include "client.hpp"
#include "metrics.hpp"
#include "vector.hpp"

class Manager {
private: 
    MyVector<Client> clients;  //the clients id
    Metric stockManager;   //Metrics (save the stocks and do the accounts)

    void readFile();

    void writeFile();
protected:


public:   
    Manager();

 ~Manager();

 void createClient(int id);

 void createStock(int id);
};

#endif