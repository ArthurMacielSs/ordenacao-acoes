#include "manager.hpp"

Manager::Manager(){

}

Manager::~Manager(){

}

void Manager::createClient(int id){
    Client newCliente(id);
    clients.push_back(newCliente);
}

void Manager::createStock(int id){
    stockManager.addStock(id);
    
}