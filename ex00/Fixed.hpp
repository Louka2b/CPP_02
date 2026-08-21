/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 13:44:38 by louka             #+#    #+#             */
/*   Updated: 2026/08/21 14:07:24 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
class Fixed {
private:
    int _rawBits;
    static const int _fractionalBits = 8;

    
public:
    Fixed();
    Fixed(const Fixed& fix);
    Fixed& operator=(const Fixed& fix);
    ~Fixed();
    int     getRawBits(void) const;
    void    setRawBits(int const raw);

    
};

#endif // FIXED_HPP