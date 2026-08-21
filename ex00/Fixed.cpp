/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 13:45:44 by louka             #+#    #+#             */
/*   Updated: 2026/08/21 13:54:34 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() 
{
    std::cout << "Default constructor called" << "\n";
}

Fixed::~Fixed()
{
  std::cout << "Destructor called" << "\n" ; 
}

Fixed& Fixed::operator=(const Fixed& fix)
{
    if (this != &fix)
    {
        this->_rawBits = fix.getRawBits();
    }
    return *this;
}