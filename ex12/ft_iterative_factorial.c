/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 16:19:13 by calvares          #+#    #+#             */
/*   Updated: 2025/10/13 18:57:01 by calvares         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	ftr;

	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	ftr = 1;
	while (nb >= 1)
	{
		ftr *= nb;
		nb--;
	}
	return (ftr);
}
/*
int main(void)
{
    printf("%d\n", ft_iterative_factorial(5));
    printf("%d\n", ft_iterative_factorial(0));
    printf("%d\n", ft_iterative_factorial(10));
}*/