#ifndef BitcoinExchange_hpp
#define BitcoinExchange_hpp

#include <iostream>
#include <map>
#include <string>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <algorithm>

class BitcoinExchange 
{
    private:
        std::map<std::string, float> _data;
    public:
        BitcoinExchange(); 
        BitcoinExchange(const BitcoinExchange& other);
        BitcoinExchange& operator=(const BitcoinExchange& other);
        ~BitcoinExchange();

        void loadDatabase();

        void parsing_input(std::ifstream &file);
        void check_rate(const std::string &line,const std::string date);
        void processInput(const std::string& inputPath);
        void find_and_calculate(const std::string& date, float value);
};

#endif