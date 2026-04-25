#include <iostream>
#include <string>
#include <sstream>
//biblioteca para medir o tempo
#include <chrono>
#include <iomanip> // Adicionado para forçar a precisão das casas decimais no tempo

#include "manager.hpp"



int main()
{
    // Troque para true quando for gerar os dados da Estratégia Imediata
    bool instantEstrategy = false; 
    auto start = std::chrono::high_resolution_clock::now();

    Manager manager;
    int wParameter;

    //função para desincronizar com o c e deixar o código mais eficiente
    std::ios_base::sync_with_stdio(false);
    //tirando o /n do cin, pois a leitura será de arquivos
    std::cin.tie(NULL);
    std::string line;

    while (std::getline(std::cin, line))
    {

        if (line.empty())
            continue;

        std::stringstream SeparetedLineIterator(line);
        char command;
        //vasculha todas as palavras da linha
        SeparetedLineIterator >> command;

        if (command == 'M')
        {
            SeparetedLineIterator >> wParameter;
            std::string metrics;
            int ret = 0, avgret = 0, stab = 0, cons = 0;
            // std::cout << wParameter;
            while (SeparetedLineIterator >> metrics)
            {
                if (metrics == "RET")
                {
                    ret = 1;
                }
                else if (metrics == "AVGRET")
                {
                    avgret = 1;
                }
                else if (metrics == "STAB")
                {
                    stab = 1;
                }
                else if (metrics == "CONS")
                {
                    cons = 1;
                }
            }
            manager.setWParameter(wParameter);
            manager.allowedMetrics(ret, avgret, stab, cons);
        }

        else if (command == 'U')
        {
            int userId;
            SeparetedLineIterator >> userId;
            manager.createClient(userId);
            // std::cout << userId;
        }

        else if (command == 'A')
        {
            int stockId;
            SeparetedLineIterator >> stockId;
            manager.createStock(stockId);
            // std::cout << stockId;
        }

        else if (command == 'P')
        {
            int stock;
            double price;
            SeparetedLineIterator >> stock;
            SeparetedLineIterator >> price;
            manager.setPrice(stock, price);

            // Se for imediata, processa a pontuação a cada nova precificação
            if (instantEstrategy){
                manager.startConsult(); 
                manager.processMetricRanking(METRIC_RET, 1.0);
                manager.processMetricRanking(METRIC_STAB, 1.0);
                manager.processMetricRanking(METRIC_AVGRET, 1.0);
                manager.processMetricRanking(METRIC_CONS, 1.0);
                manager.processPontuationRanking();
            }
        }

        else if (command == 'B')
        {
            int client, stock;
            SeparetedLineIterator >> client;
            SeparetedLineIterator >> stock;
            manager.clientBuyStock(client, stock);
        }

        else if (command == 'V')
        {
            int client, stock;
            SeparetedLineIterator >> client;
            SeparetedLineIterator >> stock;
            manager.clientSellStock(client, stock);
        }

        else if (command == 'Q')
        {
            // manager.printClientsStocks();
            // manager.printAllStocks();

            int consultId, clientId, stockQuantity, metricsQuantity;

            SeparetedLineIterator >> consultId >> clientId >> stockQuantity >> metricsQuantity;

            //zera os campos de pontuação de todas as ações para não influenciar na ordenação final
            manager.startConsult();

            for (int i = 0; i < metricsQuantity; i++)
            {
                std::string metricName;
                double weight;

                SeparetedLineIterator >> metricName >> weight;

                if (metricName == "RET")
                {
                    if (instantEstrategy) {
                        manager.aplicaPeso(METRIC_RET, weight); // Simulação O(N)
                    } else {
                        manager.processMetricRanking(METRIC_RET, weight); // Custo real O(N log N)
                    }
                }
                else if (metricName == "AVGRET")
                {
                    if (instantEstrategy) {
                        manager.aplicaPeso(METRIC_AVGRET, weight);
                    } else {
                        manager.processMetricRanking(METRIC_AVGRET, weight);
                    }
                }
                else if (metricName == "STAB")
                {
                    if (instantEstrategy) {
                        manager.aplicaPeso(METRIC_STAB, weight);
                    } else {
                        manager.processMetricRanking(METRIC_STAB, weight);
                    }
                }
                else if (metricName == "CONS")
                {
                    if (instantEstrategy) {
                        manager.aplicaPeso(METRIC_CONS, weight);
                    } else {
                        manager.processMetricRanking(METRIC_CONS, weight);
                    }
                }
            }
            manager.processPontuationRanking();
            manager.processClientRanking(clientId);
            manager.printResults(clientId, consultId, stockQuantity);
            //std::cout << "\n";
        }

        else
        {
             std::cout << "Unknown command letter: " << command << "\n";
        }
  
    }
    //funções que usei para teste incremental
    // manager.printAllClients();
    // manager.printAllStocks();
    // manager.printPrices();
    // manager.printClientsStocks();
    // manager.printMetricsRestriction();

    //Processamento de tempo com setprecision
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> duration = end - start;
    
    std::cout << std::fixed << std::setprecision(6);
    std::cout << "Tempo Total de Execução: " << duration.count() << " segundos.\n";
    return 0;
}
