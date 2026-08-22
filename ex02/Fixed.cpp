/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 10:41:52 by louka             #+#    #+#             */
/*   Updated: 2026/08/22 10:48:21 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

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

Fixed::Fixed(const Fixed& fix)
{
    std::cout << "Copy constructor called" << "\n";
    *this = fix;
}

int Fixed::getRawBits(void) const
{
    return this->_rawBits;
}

void Fixed::setRawBits(int const raw)
{
    this->_rawBits = raw;
}

Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    this->_rawBits = n << _fractionalBits;
}

Fixed::Fixed(float const f)
{
    std::cout << "Float constructor called" << std::endl;
    this->_rawBits = roundf(f * (1 << _fractionalBits));
}

float Fixed::toFloat(void) const
{
    return (float)this->_rawBits / (1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
    return this->_rawBits >> _fractionalBits;
}

std::ostream &operator<<(std::ostream &o, Fixed const &rhs)
{
    o << rhs.toFloat();
    return o;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a < b) ? a : b;
}

Fixed const &Fixed::min(Fixed const &a, Fixed const &b)
{
    return (a < b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a > b) ? a : b;
}

Fixed const &Fixed::max(Fixed const &a, Fixed const &b)
{
    return (a > b) ? a : b;
}

Fixed &Fixed::operator++(void)
{
    this->_rawBits++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->_rawBits++;
    return tmp;
}

Fixed &Fixed::operator--(void)
{
    this->_rawBits--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->_rawBits--;
    return tmp;
}

bool Fixed::operator>(Fixed const &rhs) const
{
    return this->_rawBits > rhs._rawBits;
}

bool Fixed::operator<(Fixed const &rhs) const
{
    return this->_rawBits < rhs._rawBits;
}

bool Fixed::operator>=(Fixed const &rhs) const
{
    return this->_rawBits >= rhs._rawBits;
}

bool Fixed::operator<=(Fixed const &rhs) const
{
    return this->_rawBits <= rhs._rawBits;
}

bool Fixed::operator==(Fixed const &rhs) const
{
    return this->_rawBits == rhs._rawBits;
}

bool Fixed::operator!=(Fixed const &rhs) const
{
    return this->_rawBits != rhs._rawBits;
}

Fixed Fixed::operator+(Fixed const &rhs) const
{
    return Fixed(this->toFloat() + rhs.toFloat());
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
    return Fixed(this->toFloat() - rhs.toFloat());
}

Fixed Fixed::operator*(Fixed const &rhs) const
{
    return Fixed(this->toFloat() * rhs.toFloat());
}

Fixed Fixed::operator/(Fixed const &rhs) const 
{
    return Fixed(this->toFloat() / rhs.toFloat());
}