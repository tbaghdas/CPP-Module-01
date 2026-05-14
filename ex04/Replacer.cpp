/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replacer.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:41:37 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 18:41:37 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replacer.hpp"

int replacing(const std::string& filename, const std::string& s1, const std::string& s2)
{
    if (filename.empty())
    {
        std::cerr << "Error: file name can't be empty string" << std::endl;
        return 1;
    }

    if (s1.empty())
    {
        std::cerr << "Error: The string to be replaced (s1) cannot be empty." << std::endl;
        return 1;
    }

    std::ifstream infile(filename.c_str());
    if (!infile.is_open())
    {
        std::cerr << "Error: Could not open input file: " << filename << std::endl;
        return 1;
    }

    std::ofstream outfile((filename + ".replace").c_str());
    if (!outfile.is_open())
    {
        std::cerr << "Error: Could not create output file." << std::endl;
        infile.close();
        return 1;
    }

    std::string line;
    while (std::getline(infile, line))
    {
        std::string result;
        size_t start = 0;
        size_t pos = line.find(s1, start);

        while (pos != std::string::npos)
        {
            result += line.substr(start, pos - start);
            result += s2;
            start = pos + s1.length();
            pos = line.find(s1, start);
        }
        result += line.substr(start);
        outfile << result;
        if (!infile.eof())
            outfile << "\n";
    }

    infile.close();
    outfile.close();
    return 0;
}
