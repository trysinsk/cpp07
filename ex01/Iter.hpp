/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: trysinsk <trysinsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:20:52 by trysinsk          #+#    #+#             */
/*   Updated: 2025/11/14 10:50:31 by trysinsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>

template <typename T_array, typename T_function>
void    iter(T_array *array, const size_t len, T_function function)
{
    for (size_t i = 0; i < len; i++)
    {
        function(array[i]);
    }
}