#ifndef CLIENT_HPP
#define CLIENT_HPP

#include "stock.hpp"
#include "vector.hpp"
#include <string>

class Client
{
private:
    int clientIdentifier;
    int stockIdentifier;
    MyVector<int> clientStocks;

public:
    Client();

    Client(int identifier);

    ~Client();

    int getIdentifier() const;

    void buyStocks(int buyedStockId);

    void sellStocks(int stockIdentifier);

    bool hasStock(int stockId) const;

    void updateWallet(const MyVector<int> &newSortedWallet);

    void printStocks();

    int getStocksCount() const;

    int getStockIdAtPosition(int index) const;
};

#endif