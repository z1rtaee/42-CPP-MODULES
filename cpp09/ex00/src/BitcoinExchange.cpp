#include "../inc/BitcoinExchange.hpp"

bool BitcoinExchange::parseValue(const std::string& s, double& out, std::string& error) {
    if (s.empty()) {
        error = "not a valid number";
        return false;
    }

    char* end = nullptr;
    double value = std::strtod(s.c_str(), &end);

    if (*end != '\0') {
        error = "not a valid number";
        return false;
    }
    if (!(value >= 0)) {          
        error = "not a positive number";
        return false;
    }
    if (value > 1000) {
        error = "too large a number";
        return false;
    }

    out = value;                  
    return true;
}