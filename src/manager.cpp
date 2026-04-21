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

 void Manager::setWParameter(int wParameter){
    stockManager.setWparameter(wParameter);
 }

  void Manager::setPrice (int stockId, double price){
    stockManager.setStockPrice(stockId, price);
 }

 void Manager::printPrices(){
    stockManager.printPrices();
 }

 void Manager::clientBuyStock(int clientId, int stockId){
        clients[clientId].buyStocks(stockId);

        //trocar stock id para obj de stock 
        //fazer função getstock de metrics para retornar a stock 

 }

 void Manager::clientSellStock(int clientId, int stockId){
        clients[clientId].sellStocks(stockId);
 }

 void Manager::printClientsStocks(){
    for (int i=0; i<clients.getSize(); i++){
        std::cout<<"client" << clients[i].getIdentifier()<< " ";
        clients[i].printStocks();
        std::cout<<"\n";
    }
 }

 void Manager::allowedMetrics(int ret, int avgret, int stab, int cons){
   stockManager.setMetricsRestriction(ret,avgret, stab, cons);
 }

 void Manager::printMetricsRestriction(){
   stockManager.printMetricsRestriction();
 }

 void Manager::startConsult(int consultId, int clientId, int stockQuantity){
   stockManager.restartPontuation();


 }

  void Manager::processMetricRanking(MetricType type, double weight){
   stockManager.processMetricRanking(type,weight);

  }

  void Manager::processPontuationRanking(){
   stockManager.sortStocksBy(FINAL_SCORE);

  }




