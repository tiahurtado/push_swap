/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 15:19:19 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 15:31:24 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putnbr_fd(int n, int fd)
{

    long nbr;

    nbr = n;

    if (nbr < 0)
    {
        ft_putchar_fd('-', fd);
        nbr = -nbr;
    }

    if (nbr >= 10)
        ft_putnbr_fd(nbr / 10, fd);

    ft_putchar_fd((nbr % 10) + '0', fd);
}