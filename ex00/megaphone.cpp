/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 18:01:43 by ombatkam          #+#    #+#             */
/*   Updated: 2025/09/22 19:06:56 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

void    ft_upper_char(char letter)
{
    std::cout << (char)std::toupper((unsigned char)letter);
}

void    ft_upper_str(const char *str)
{
    int     i;
    char    letter;

    i = 0;
    while (str[i])
    {
        letter = str[i];
        ft_upper_char(letter);
        i++;
    }
}

int main(int argc, const char **argv)
{
    int i;
    
    if (argc == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    else
    {
        i = 1;
        while (i < argc)
        {
            ft_upper_str(argv[i]);
            i++;
        }
    }
    std::cout << '\n';
    return 0;
}