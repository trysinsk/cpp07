/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 09:41:38 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/14 12:27:08 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <exception>
#include <iostream>

template <typename T>
class Array
{
    private:
    
    T               *_arr;
    unsigned int    _size;
    
    public:
    
    Array();
    Array(unsigned int i);
    Array (Array const &copy);
    ~Array();
    Array &operator=(Array const &copy);
    
    T           &operator[](unsigned int i);
    T const     &operator[](unsigned int i) const;
    
    unsigned int  size() const;
    
    class outofbounds : public std::exception
    {
        public:
            virtual const char *what() const throw();
    };
    
};

#include "Array.tpp"
