/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 15:41:19 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/14 15:41:19 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact_and_phonebook.hpp"

int main()
{
    PhoneBook phonebook;
    std::string input;

    while (1) 
    {
        std::cout << "Enter command (ADD, SEARCH, EXIT): ";
        std::getline(std::cin, input);

        if (input == "ADD")
            phonebook.add_contact();
        else if (input == "SEARCH")
            phonebook.display_contact();
        else if (input == "EXIT")
            break;
        else
            std::cout << "Invalid command. Please try again.\n";
    }
    return 0;
}
