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
#include <iomanip>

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
public:
    PhoneBook() : contact_size(0) {}
    void display_contact();
    void add_contact();
};

#endif
