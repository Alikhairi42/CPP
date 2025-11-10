/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sed.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 15:11:21 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 15:11:21 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

int read_data(char **av)
{
    std::string file_name = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];

    std::ifstream file(file_name.c_str());
    if (!file.is_open())
        return (std::cout << "Error: cannot open file " << file_name << std::endl, 1);
    if (s1.empty())
        return (std::cout << "Error: s1 is empty" << std::endl, file.close(), 1);

    std::ofstream outfile((file_name + ".replace").c_str());
    std::string line;
    bool first = true;

    while (std::getline(file, line))
    {
        if (!first)
            outfile << "\n";
        first = false;

        size_t pos = 0;
        while ((pos = line.find(s1, pos)) != std::string::npos)
        {
            line.erase(pos, s1.length());
            line.insert(pos, s2);
            pos += s2.length();
        }
        outfile << line;
    }

    file.close();
    outfile.close();
    return 0;
}
