#ifndef MANAGER_HPP
#define MANAGER_HPP

#include "client.hpp"
#include "stockManager.hpp"
#include "vector.hpp"

class Manager
{
private:
    MyVector<Client> clients;
    StockManager stockManager;

protected:
public:
    Manager();

    ~Manager();

    void createClient(int id);

    void createStock(int id);

    //armazena o w parameter em StockManager e para todas as ações existentes
    void setWParameter(int wParameter);

    void setPrice(int stockId, double price);

    void clientBuyStock(int clientId, int stockId);

    void clientSellStock(int clientId, int stockId);

    //Se uma métrica for permitida (está na consulta M), uma variável de controle que cada métrica possui é setada como 1
    void allowedMetrics(int ret, int avgret, int stab, int cons);

    void startConsult();

    //A partir do tipo, ordena o vetor de ações de acordo com ele (primeiro calcula a métrica e depois chama uma função para ordenar)
    void processMetricRanking(MetricType type, double weight);

    //Processa a pontuação no ranking final 
    void processPontuationRanking();

    //Atualiza o ranking do cliente de acordo com o ranking final
    void processClientRanking(int clientID);

    //Imprime os resultados de acordo com as especificações
    void printResults(int clientId, int consultId, int stockQuantity);

    //TEST METHODS
    void printAllClients();

    void printPrices();

    void printAllStocks();

    void printClientsStocks();

    void printMetricsRestriction();

    //Métodos análise imediata

    //Atualiza todos os vetores de métricas, ordenando eles a cada peso na estratégia imediata
    void updateImmediateOrders();

    //Aplica o peso nos vetores pre ordenados
    void applyWeightFromPreSorted(MetricType type, double weight);
};

#endif