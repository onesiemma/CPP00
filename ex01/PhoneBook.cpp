/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 19:42:54 by ombatkam          #+#    #+#             */
/*   Updated: 2025/09/27 11:41:57 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <limits>
#include <iomanip>
#include <cstdlib>

PhoneBook::PhoneBook() : count(0), nextIndex(0) {}
PhoneBook::~PhoneBook() {}

void PhoneBook::addContact()
{
    contacts[nextIndex].setInfo();
    if (!contacts[nextIndex].isEmpty())
    {
        nextIndex = (nextIndex + 1) % 8;
        if (count < 8)
            count++;
    }
}

static int getIndex(int max)
{
    std::string input;
    int         id = -1;

    std::cout << "Enter index to display: ";
    std::getline(std::cin, input);
    if (std::cin.eof())
        exit(0);
    if (!input.empty() && std::isdigit(input[0]))
        id = std::atoi(input.c_str());
    if (id < 0 || id >= max)
        return (-1);
    return (id);
}

void PhoneBook::searchAll()
{
    if (count == 0)
    {
        std::cout << "PhoneBook is empty.\n";
        return;
    }
    std::cout << "|" << std::setw(10) << "Index"
              << "|" << std::setw(10) << "First Name"
              << "|" << std::setw(10) << "Last Name"
              << "|" << std::setw(10) << "Nickname"
              << "|" << std::endl;
    for (int i = 0; i < count; i++)
        contacts[i].displayShort(i);
    int id = getIndex(count);
    if (id == -1)
    {
        std::cout << "Invalid index.\n";
        return;
    }
    contacts[id].displayFull();
}
