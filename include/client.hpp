#ifndef CLIENT_HPP
#define CLIENT_HPP

#include "stock.hpp"
#include "vector.hpp"
#include <string>

class Client
{
private:
    int clientIdentifier;
    //vetor que armazena as ações do cliente
    MyVector<int> clientStocks;

public:
    Client();

    Client(int identifier);

    ~Client();

    int getIdentifier() const;

    void buyStocks(int buyedStockId);

    void sellStocks(int stockIdentifier);

    //confere se o cliente tem certa ação
    bool hasStock(int stockId) const;

    //faz uma cópia a carteira atualizada na carteira do cliente 
    void updateWallet(const MyVector<int> &newSortedWallet);

    void printStocks();

    //retorna quantas ações o cliente tem 
    int getStocksCount() const;

    //retorna o id de uma ação a partir de uma posição recebida
    int getStockIdAtPosition(int index) const;
};

#endif