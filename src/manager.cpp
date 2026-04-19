#include "manager.hpp"
#include <iostream>

Manager::Manager(){

}

Manager::~Manager(){

}

void Manager::createClient(int id){
    Client newCliente(id);
    clients.pushBack(newCliente);
}

void Manager::createStock(int id){
    stockManager.addStock(id);
    
}

 void Manager::printAllClients(){
    for(int i=0; i < clients.getSize(); i++){
        std::cout << clients[i].getIdentifier() << " ";
    }
    std::cout << "\n";
 }

 void Manager::printAllStocks(){
    stockManager.printStocks();

 }