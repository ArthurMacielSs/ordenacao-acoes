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
    for (int i = 0; i < clientStocks.getSize(); i++)
    {
        if (clientStocks[i] == stockIdentifier)
        {
            clientStocks.removeAt(i);
        }
    }
}

bool Client::hasStock(int stockId) const
{
    for (int i = 0; i < clientStocks.getSize(); i++)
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
    for (int i = 0; i < clientStocks.getSize(); i++)
    {
        std::cout << clientStocks[i] << " ";
    }
}