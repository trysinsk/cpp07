/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:19:47 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/14 10:39:24 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

int main (void)
{
    int a = 1;
    int b = 3;

    std::string c = "chaine 1";
    std::string d = "chaine 1";

    std::cout << "----test int----" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "-test max-" << std::endl << ::max(a, b) << std::endl;
    std::cout << "-test min-" << std::endl << ::min(a, b) << std::endl;
    std::cout << "-swap time-" << std::endl;
    ::swap (a, b);
    std::cout << "after swap a = " << a << ", b = " << b << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;

        std::cout << "----test strings----" << std::endl;
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "-test max-" << std::endl << ::max(c, d) << std::endl;
    std::cout << "-test min-" << std::endl << ::min(c, d) << std::endl;
    std::cout << "-swap time-" << std::endl;
    ::swap (c, d);
    std::cout << "after swap c = " << c << ", d = " << d << std::endl;
}

/*int main( void ) {
int a = 2;
int b = 3;
::swap( a, b );
std::cout << "a = " << a << ", b = " << b << std::endl;
std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
std::string c = "chaine1";
std::string d = "chaine2";
::swap(c, d);
std::cout << "c = " << c << ", d = " << d << std::endl;
std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
return 0;
}*/