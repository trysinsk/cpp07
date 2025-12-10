/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 11:27:43 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/14 12:34:01 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Array.hpp"

template<typename T>
Array<T>::Array()
{
    this->_arr = NULL;
    this->_size = 0;
}

template<typename T>
Array<T>::Array(unsigned int i)
{
    this->_arr = new T[i];
    this->_size = i;
}

template<typename T>
Array<T>::Array(Array const &copy)
{
    this->_arr = new T[copy._size];
    this->_size = copy._size;
    for (unsigned int i = 0; i < this->_size; i++)
    {
        this->_arr[i] = copy._arr[i];
    }
}

template<typename T>
Array<T> &Array<T>::operator=(Array const &copy)
{
    if (this!= copy)
    {
        delete [] this->_arr;
        this->_size = copy._size;
        this->_arr = new T[_size];
        for (unsigned int i = 0; i < this->_size; i++)
            this->_arr[i] = copy._arr[i];
    }
    return (*this);
}

template<typename T>
Array<T>::~Array()
{
    delete [] this->_arr;
}

template<typename T>
T &Array<T>::operator[](unsigned int i)
{
    if (i >= this->_size)
        throw outofbounds();
    return (this->_arr[i]);
}

template<typename T>
T const &Array<T>::operator[](unsigned int i) const 
{
    if (i >= this->_size)
        throw outofbounds();
    return (this->_arr[i]);
}

template<typename T>
unsigned int  Array<T>::size() const
{
    return (this->_size);
}

template<typename T>
const char *Array<T>::outofbounds::what() const throw()
{
    return ("the index is out of bounds,you're trying to access non allocated memory.");
}