/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:20:55 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/14 10:26:06 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>

template <typename T>
void    swap(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T   min(T const &a, T const &b)
{
    return (b<=a ? b : a);
}

template <typename T>
T   max(T const &a, T const &b)
{
    return (b>=a ? b : a);
}