/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 10:41:57 by louka             #+#    #+#             */
/*   Updated: 2026/08/22 10:47:17 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
    private:
        int                 _rawBits;
        static const int    _fractionalBits = 8;

    public:
        Fixed(void);
        Fixed(Fixed const &src);
        Fixed &operator=(Fixed const &rhs);
        ~Fixed(void);
        int     getRawBits(void) const;
        void    setRawBits(int const raw);
        Fixed(int const n);
        Fixed(float const f);
        float   toFloat(void) const;
        int     toInt(void) const;
        bool    operator>(Fixed const &rhs) const;
        bool    operator<(Fixed const &rhs) const;
        bool    operator>=(Fixed const &rhs) const;
        bool    operator<=(Fixed const &rhs) const;
        bool    operator==(Fixed const &rhs) const;
        bool    operator!=(Fixed const &rhs) const;
        Fixed   operator+(Fixed const &rhs) const;
        Fixed   operator-(Fixed const &rhs) const;
        Fixed   operator*(Fixed const &rhs) const;
        Fixed   operator/(Fixed const &rhs) const;
        Fixed   &operator++(void);
        Fixed   operator++(int);
        Fixed   &operator--(void);
        Fixed   operator--(int);
        static Fixed        &min(Fixed &a, Fixed &b);
        static Fixed const  &min(Fixed const &a, Fixed const &b);
        static Fixed        &max(Fixed &a, Fixed &b);
        static Fixed const  &max(Fixed const &a, Fixed const &b);
};

std::ostream &operator<<(std::ostream &o, Fixed const &rhs);

#endif