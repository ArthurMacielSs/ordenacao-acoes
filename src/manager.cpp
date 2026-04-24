#include "manager.hpp"
#include <iostream>
#include <iomanip>

Manager::Manager()
{
}

Manager::~Manager()
{
}

void Manager::createClient(int id)
{
    Client newCliente(id);
    clients.pushBack(newCliente);
}

void Manager::createStock(int id)
{
    stockManager.addStock(id);
}

void Manager::printAllClients()
{
    for (int i = 0; i < clients.getSize(); i++)
    {
        std::cout << clients[i].getIdentifier() << " ";
    }
    std::cout << "\n";
}

void Manager::printAllStocks()
{
    stockManager.printStocks();
}

void Manager::setWParameter(int wParameter)
{
    stockManager.setWparameter(wParameter);
}

void Manager::setPrice(int stockId, double price)
{
    stockManager.setStockPrice(stockId, price);
}

void Manager::printPrices()
{
    stockManager.printPrices();
}

void Manager::clientBuyStock(int clientId, int stockId)
{
    clients[clientId].buyStocks(stockId);
}

void Manager::clientSellStock(int clientId, int stockId)
{
    clients[clientId].sellStocks(stockId);
}

void Manager::printClientsStocks()
{
    for (int i = 0; i < clients.getSize(); i++)
    {
        std::cout << "client" << clients[i].getIdentifier() << " ";
        clients[i].printStocks();
        std::cout << "\n";
    }
}

void Manager::allowedMetrics(int ret, int avgret, int stab, int cons)
{
    stockManager.setMetricsRestriction(ret, avgret, stab, cons);
}

void Manager::printMetricsRestriction()
{
    stockManager.printMetricsRestriction();
}

void Manager::startConsult()
{
    stockManager.restartPontuation();
}

void Manager::processMetricRanking(MetricType type, double weight)
{
    stockManager.processMetricRanking(type, weight);
}

void Manager::processPontuationRanking()
{
    stockManager.sortStocksBy(FINAL_SCORE);
}

void Manager::processClientRanking(int clientID)
{
    MyVector<int> sortedClientWallet;

    int totalGlobalStocks = stockManager.getStocksCount();

    for (int i = 0; i < totalGlobalStocks; i++)
    {

        int currentGlobalStockId = stockManager.getStockIdAt(i);

        // as melhores ações do cliente vão entrar no "balde" primeiro 
        if (clients[clientID].hasStock(currentGlobalStockId))
        {
            sortedClientWallet.pushBack(currentGlobalStockId);
        }
    }
    clients[clientID].updateWallet(sortedClientWallet);
}

void Manager::printResults(int clientId, int consultId, int stockQuantity)
{
  int walletSize = clients[clientId].getStocksCount();

    if (walletSize == 0)
        return;

    int limit = (stockQuantity < walletSize) ? stockQuantity : walletSize;


    for (int i = 0; i < limit; i++)
    {
        int stockId = clients[clientId].getStockIdAtPosition(i);
        double score = stockManager.getStockScore(stockId);

        std::cout << "R " << consultId << " M " << i << " "
                  << stockId << " "
                  << std::fixed << std::setprecision(2) << score << "\n";
    }

    for (int i = 0; i < limit; i++)
    {
        int position = (walletSize - 1) - i; 
        
        int stockId = clients[clientId].getStockIdAtPosition(position);
        double score = stockManager.getStockScore(stockId);

        std::cout << "R " << consultId << " P " << i << " "
                  << stockId << " "
                  << std::fixed << std::setprecision(2) << score << "\n";
    }
}


/*TEST METHODS*/
void Manager::aplicaPeso(MetricType type, double weight) {
    stockManager.aplicaPeso(type, weight);
}