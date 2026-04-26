#include <iostream>
#include "client.hpp"

Client::Client() {

};

Client::Client(int identifier)
{
    clientIdentifier = identifier;
}

Client::~Client()
{
}

int Client::getIdentifier() const
{
    return clientIdentifier;
}

void Client::buyStocks(int stockIdentifier)
{
    clientStocks.pushBack(stockIdentifier);
}


void Client::sellStocks(int stockIdentifier)
{
    int size =clientStocks.getSize();
    for (int i = 0; i < size; i++)
    {
        if (clientStocks[i] == stockIdentifier)
        {
            clientStocks.removeAt(i);
            break;
        }
    }
}

bool Client::hasStock(int stockId) const
{   
    int size =clientStocks.getSize();
    for (int i = 0; i < size; i++)
    {
        if (clientStocks[i] == stockId)
        {
            return true;
        }
    }
    return false;
}

void Client::updateWallet(const MyVector<int> &newSortedWallet)
{
    clientStocks = newSortedWallet;
}

int Client::getStocksCount() const
{
    return clientStocks.getSize();
}

int Client::getStockIdAtPosition(int index) const
{
    return clientStocks[index];
}

void Client::printStocks()
{
    int size =clientStocks.getSize();
    for (int i = 0; i < size; i++)
    {
        std::cout << clientStocks[i] << " ";
    }
}