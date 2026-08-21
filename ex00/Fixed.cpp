/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 13:45:44 by louka             #+#    #+#             */
/*   Updated: 2026/08/21 14:03:45 by louka            ###   ########.fr       */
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
    std::cout << "Copy assignment operator called" << "\n";
    if (this != &fix)
    {
        this->_rawBits = fix.getRawBits();
    }
    return *this;
}

Fixed::Fixed(const Fixed& fix);
{
    std::cout << "Copy constructor called" << "\n";
    *this = fix;
}