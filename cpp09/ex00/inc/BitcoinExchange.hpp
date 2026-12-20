#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <iostream>
# include <string>
# include <cstdlib>
# include <map>

typedef std::map<std::string, double> database;

class BitcoinExchange {
    public:
        explicit    BitcoinExchange(const std::string &dbPath);
        void        processInput(const std::string& inputPath) const;
    private:
        database _rates;
        void    loadDb(const std::string &dbPath);
        double  findRate(const std::string& date);
        static bool isValidDate(const std::string& date);
        static bool parseValue(const std::string& s, double& out, std::string& error);
};

#endif