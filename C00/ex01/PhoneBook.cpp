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

std::string fix_format(std::string s)
{
        std::string result;
        if (s.length() > 10)
            result += s.substr(0,9) + ".";
        else 
        {
            int i = 0;
             while((size_t)i < 10 - s.length())
            {
                    result += ' ';
                    i++;
            }
            result += s;
        } 
    return(result);
}
void PhoneBook::add_contact()
{
    if (contact_size == 8) 
    {
        int i = 1;
        while(i < 8)
        {
            contacts[i-1] = contacts[i];
            i++;
        }
        contact_size--;
    }
    Contact new_contact;
    std::string input;
    while (1) {
        std::cout << "Enter first name: ";
        std::getline(std::cin, input);
        if (!input.empty()) { new_contact.set_first_name(input); break; }
        std::cout << "Field cannot be empty!\n";
    }
    while (1) {
        std::cout << "Enter last name: ";
        std::getline(std::cin, input);
        if (!input.empty()) { new_contact.set_last_name(input); break; }
        std::cout << "Field cannot be empty!\n";
    }
    while (1) {
        std::cout << "Enter nickname: ";
        std::getline(std::cin, input);
        if (!input.empty()) { new_contact.set_nickname(input); break; }
        std::cout << "Field cannot be empty!\n";
    }
    while (1) {
        std::cout << "Enter phone number: ";
        std::getline(std::cin, input);
        if (!input.empty()) { new_contact.set_phone_number(input); break; }
        std::cout << "Field cannot be empty!\n";
    }
    while (1) {
        std::cout << "Enter darkest secret: ";
        std::getline(std::cin, input);
        if (!input.empty()) { new_contact.set_darkest_secret(input); break; }
        std::cout << "Field cannot be empty!\n";
    }
    contacts[contact_size] = new_contact;
    contact_size++;
}

void PhoneBook::display_contact()
{
    if (contact_size == 0) {
            std::cout << "No contacts saved." << std::endl;
            return;
        }
        std::cout << "------------------------------------------" << std::endl;
        std::cout << "     Index|First Name|Last Name |Nickname  |" << std::endl;
        std::cout << "------------------------------------------" << std::endl;
        int i = 0;
        while(i < contact_size) 
        {
            std::cout << std::setw(10) << i << "|";
            std::cout << fix_format(contacts[i].get_first_name()) << "|";
            std::cout << fix_format(contacts[i].get_last_name()) << "|";
            std::cout << fix_format(contacts[i].get_nickname()) << "|\n";
            i++;
        }
        std::string line;
        std::cout << "Enter index of contact to view: ";
        std::getline(std::cin, line);
        for (int i = 0 ;line[i]; i++)
        {
            if (!isdigit(line[i]) || line.empty()) {
                std::cerr << "Error: index must be a number" << std::endl;
                return;
            }
        }
        int index = line[0] - '0';
        if (index < 0 || index >= contact_size) 
        {
            std::cout << "invalid index" << std::endl;
            return;
        }
        std::cout << "First Name: " << contacts[index].get_first_name() << std::endl;
        std::cout << "Last Name: " << contacts[index].get_last_name() << std::endl;
        std::cout << "Nickname: " << contacts[index].get_nickname() << std::endl;
        std::cout << "Phone Number: " << contacts[index].get_phone_number() << std::endl;
        std::cout << "Darkest Secret: " << contacts[index].get_darkest_secret() << std::endl;
}
int main()
{
    PhoneBook phonebook;
    std::string input;

    while (1) 
    {
        if(std::cin.eof())
            break;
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
