/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:19:47 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/18 09:26:35 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Iter.hpp"

void    set_to_0(int &i)
{
    i = 0;
}

void    replace_by_goodbye(std::string &str)
{
    str = "goodbye cruel world...";
}

int main (void)
{
    int arr [] = {2, 8, 12};
    
    std::cout << "-----test int-----" << std::endl;
    std::cout << "array = [" << arr[0] << ", " << arr[1] << ", " << arr[2] << "]" << std::endl;
    ::iter(arr, 3, set_to_0);
    std::cout << "-after iter-" << std::endl;
    std::cout << "array = [" << arr[0] << ", " << arr[1] << ", " << arr[2] << "]" << std::endl;

    std::cout << std::endl;
    std::cout << std::endl;

    std::string str[] = {"hello", "banana" "!"};
    std::cout << "-----test strings-----" << std::endl;
    std::cout << "str[] = [" << str[0] << ", " << str[1] << ", " << str[2] << "]" << std::endl;
    ::iter(str, 3, replace_by_goodbye);
    std::cout << "-after iter-" << std::endl;
    std::cout << "str[] = [" << str[0] << ", " << str[1] << ", " << str[2] << "]" << std::endl;

    delete [] str;
    
    return (0);
}