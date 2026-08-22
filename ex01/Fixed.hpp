/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 10:30:09 by louka             #+#    #+#             */
/*   Updated: 2026/08/22 10:33:20 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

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
};

std::ostream &operator<<(std::ostream &o, Fixed const &rhs);

#endif