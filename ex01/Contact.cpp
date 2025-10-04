/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 19:42:46 by ombatkam          #+#    #+#             */
/*   Updated: 2025/09/26 21:20:38 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <iomanip>
#include <cstdlib>


Contact::Contact() {}
Contact::~Contact() {}

bool    Contact::isEmpty() const
{
    return (firstName.empty());
}

static std::string prompField(const std::string &fieldName)
{
    std::string input;
    
    do
    {
        std::cout << fieldName << ": ";
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(0);
    } while (input.empty());
    return (input);
}

void    Contact::setInfo()
{
    firstName       = prompField("First Name");
    lastName        = prompField("Last Name");
    nickname        = prompField("Nickname");
    phoneNumber     = prompField("Phone Number");
    darkestSecret   = prompField("Darkest Secret");
}

static std::string  truncField(const std::string &str)
{
    if (str.length() > 10)
        return (str.substr(0, 9) + ".");
    return (str);
}

void    Contact::displayShort(int index) const
{
    std::cout << "|" << std::setw(10) << index
            << "|" << std::setw(10) << truncField(firstName)
            << "|" << std::setw(10) << truncField(lastName)
            << "|" << std::setw(10) << truncField(nickname)
            << "|" << std::endl;
}

void    Contact::displayFull() const
{
    std::cout << "First name:    " << firstName << "\n";
    std::cout << "Last name:     " << lastName << "\n";
    std::cout << "nickname:      " << nickname << "\n";
    std::cout << "Phone number:  " << phoneNumber << "\n";
    std::cout << "Darkest secret:" << darkestSecret << "\n";
}