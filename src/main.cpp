#include <iostream>
#include <string>
#include <sstream>

#include "manager.hpp"

int main() {

    Manager manager;
    int wParameter;

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::string line;

    while (std::getline(std::cin, line)) {

        if (line.empty()) continue; 

        std::stringstream SeparetedLineIterator(line);
        char command;
        SeparetedLineIterator >> command;

        if (command == 'M') {
            SeparetedLineIterator >> wParameter;
            std::string metrics;
            int ret=0, avgret=0, stab=0, cons=0;
            //std::cout << wParameter;
            while (SeparetedLineIterator >> metrics)
            {
                if(metrics=="RET"){
                    ret =1;
                }
                else if(metrics =="AVGRET"){
                    avgret =1;
                }
                 else if(metrics =="STAB"){
                    stab =1;
                }
                else if(metrics=="CONS"){
                    cons =1;
                }

            }
            manager.setWParameter(wParameter);
            manager.allowedMetrics(ret,avgret,stab,cons);
        } 

        else if (command == 'U') {
            int userId;
            SeparetedLineIterator >> userId;
            manager.createClient(userId);
            //std::cout << userId;  
        }

        else if(command =='A'){
            int stockId;
            SeparetedLineIterator >> stockId;
            manager.createStock(stockId);
            //std::cout << stockId;
        }

        else if(command == 'P'){
            int stock;
            double price;
            SeparetedLineIterator >> stock;
            SeparetedLineIterator >> price;
            manager.setPrice(stock,price);
        }

        else if(command== 'B'){
            int client, stock;
            SeparetedLineIterator >> client;
            SeparetedLineIterator >> stock;
            manager.clientBuyStock(client, stock);
        }

        else if(command == 'V'){
            int client, stock;
            SeparetedLineIterator >> client;
            SeparetedLineIterator >> stock;
            manager.clientSellStock(client, stock);

        }

         else if(command == 'Q'){
            //zera td
            //faz o sort da primeira (soma pontuação)
            //faz o sort da segunda (soma pontuação)
            //faz o sort de todas (gera pontuação final )
            
        }

        else {
           // std::cout << "Unknown command letter: " << command << "\n";
        }
       
       
        //std::cout << line << "\n"; 
        //std::cout << "\n";
    }
        //manager.printAllClients();
        //manager.printAllStocks();
        //manager.printPrices();
        //manager.printClientsStocks();
        //manager.printMetricsRestriction();
    return 0;
}