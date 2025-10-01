/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact_and_phonebook.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 15:41:23 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/14 15:41:23 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_AND_PHONEBOOK_HPP
#define CONTACT_AND_PHONEBOOK_HPP

#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

class Contact 
{
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

public:
    void set_first_name(std::string name) { first_name = name; }
    void set_last_name(std::string name) { last_name = name; }
    void set_nickname(std::string name) { nickname = name; }
    void set_phone_number(std::string phone) { phone_number = phone; }
    void set_darkest_secret(std::string secret) { darkest_secret = secret; }

    std::string get_first_name() { return first_name; }
    std::string get_last_name() { return last_name; }
    std::string get_nickname() { return nickname; }
    std::string get_phone_number() { return phone_number; }
    std::string get_darkest_secret() { return darkest_secret; }
};

class PhoneBook
{
private:
    Contact contacts[8];
    int contact_size;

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

public:
    PhoneBook() : contact_size(0) {} 
    void add_contact()
    {
        if (contact_size == 8) 
        {
            int i = 1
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

    void display_contact()
    {
        if (contact_size == 0) {
            std::cout << "No contacts saved." << std::endl;
            return;
        }

        std::cout << "Index     |First Name|Last Name |Nickname  " << std::endl;
        std::cout << "------------------------------------------" << std::endl;
        int i = 0;
        while(i < contact_size) 
        {
            std::cout << "         " << i << " | ";
            std::cout << fix_format(contacts[i].get_first_name()) << " | ";
            std::cout << fix_format(contacts[i].get_last_name()) << " | ";
            std::cout << fix_format(contacts[i].get_nickname()) << " |\n";
            i++;
        }

        std::string line;
        std::cout << "Enter index of contact to view: ";
        std::getline(std::cin, line);

        if (line.empty() || !isdigit(line[0])) {
            std::cout << "Error: index must be a number" << std::endl;
            return;
        }

        int index = line[0] - '0';
        if (index < 0 || index >= contact_size) {
            std::cout << "Error: invalid index" << std::endl;
            return;
        }

        std::cout << "First Name: " << contacts[index].get_first_name() << std::endl;
        std::cout << "Last Name: " << contacts[index].get_last_name() << std::endl;
        std::cout << "Nickname: " << contacts[index].get_nickname() << std::endl;
        std::cout << "Phone Number: " << contacts[index].get_phone_number() << std::endl;
        std::cout << "Darkest Secret: " << contacts[index].get_darkest_secret() << std::endl;
    }
};

#endif
