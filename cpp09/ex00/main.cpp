#include "BitcoinExchange.hpp"

int main(int argc, char **argv) {
    (void)argv;
    if (argc != 2)
        return (std::cout << "Error: "<< "Program must take exactly one database in csv format.\n\nUsage: ./btc [csv file]\n", 2);
}  