#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    if (ac < 2) {
        std::cerr << "Error: No sequence provided." << std::endl;
        return 1;
    }

    try {
        PmergeMe sorter;
        for (int i = 1; i < ac; i++) {
            sorter.parsing(av[i]);
        }

        std::cout << "Before: ";
        for (size_t i = 0; i < sorter.a_vector.size(); ++i) {
            std::cout << sorter.a_vector[i] << " ";
        }

    }
    catch (const std::exception& e) {
        std::cerr << "Error" << std::endl; 
        return 1;
    }

    return 0;
}