#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) {
    *this = other;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other) {
    if (this != &other) {
        this->_data = other._data;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange() {
}


static std::string trim(const std::string& str) 
{
    size_t first = str.find_first_not_of(" \t");
    if (std::string::npos == first) 
        return "";
    size_t last = str.find_last_not_of(" \t");
        return str.substr(first, (last - first + 1));
}

static void convert_and_store(std::map<std::string, float> &btc, const std::string &key, const std::string &pric)
{
    float price = std::atof(pric.c_str());
    btc[key] = price;
}

static void parsing_data(std::ifstream &file, std::map<std::string, float> &btc)
{
    std::string line;
    while (std::getline(file, line))
    {
        size_t pos = line.find(',');
        if (pos != std::string::npos) 
        {
            convert_and_store(btc, line.substr(0, pos), line.substr(pos + 1));
        }
    }
}


void BitcoinExchange::loadDatabase()
{
    std::ifstream file("data.csv"); 
    if(!file.is_open()) {
        std::cerr << "Error: could not open database file.\n";
        return;
    }

    std::string line;
    std::getline(file, line); 
    parsing_data(file, this->_data);
}
static bool isValidDate(const std::string& date)
{
    if (date.length() != 10) 
        return false;
    if (date[4] != '-' || date[7] != '-') 
        return false;

    // Check wach kolchi arqam
    for (int i = 0; i < 10; i++) {
        if (i == 4 || i == 7) 
            continue;
        if (!std::isdigit(date[i])) 
            return false;
    }

    int year  = std::atoi(date.substr(0, 4).c_str());
    int month = std::atoi(date.substr(5, 2).c_str());
    int day   = std::atoi(date.substr(8, 2).c_str());

    if (year < 0 || month < 1 || month > 12 || day < 1 || day > 31)
        return false;

    if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30)
        return false;

    if (month == 2) {
        bool isLeap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
        if (isLeap && day > 29) return false;
        if (!isLeap && day > 28) return false;
    }

    return true;
}

void BitcoinExchange::find_and_calculate(const std::string& date, float value)
{
    std::map<std::string, float>::iterator it = _data.lower_bound(date);

    if (it == _data.begin() && it->first > date) {
        std::cerr << "Error: date too old => " << date << std::endl;
        return;
    }
    
    if (it == _data.end() || it->first > date) {
        it--;
    }

    float rate = it->second;
    float res = value * rate;
    std::cout << date << " => " << value << " = " << res << std::endl;
}

void BitcoinExchange::check_rate(const std::string &value_str, const std::string date)
{
     double val = std::atof(value_str.c_str());
     
     if (val < 0) {
         std::cout << "Error: not a positive number." << std::endl;
     } 
     else if (val > 1000) {
         std::cout << "Error: too large a number." << std::endl;
     } 
     else {
         find_and_calculate(date, (float)val);
     }
}

void BitcoinExchange::parsing_input(std::ifstream &file)
{
    std::string line;
    while (std::getline(file, line))
    {
        if (line.empty()) continue;

        size_t pos = line.find('|');
        if (pos != std::string::npos) 
        {
            std::string dateStr = trim(line.substr(0, pos));
            std::string valStr  = trim(line.substr(pos + 1));

            if(!isValidDate(dateStr))
            {
                std::cout << "Error: bad input => " << dateStr << "\n";
                continue;
            }
            if (valStr.empty()) {
                 std::cout << "Error: bad input => " << line << "\n";
                 continue;
            }
            check_rate(valStr, dateStr);
        }
        else
        {
            std::cout << "Error: bad input => " << line << "\n";
        }
    }
}

void BitcoinExchange::processInput(const std::string& inputPath)
{
    std::ifstream file(inputPath.c_str());
    if(!file.is_open()){           
        std::cerr << "Error: could not open file.\n";
        return;
    }
    std::string line;
    std::getline(file, line); 
    parsing_input(file);
}