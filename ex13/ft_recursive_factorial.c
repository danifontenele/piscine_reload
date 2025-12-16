/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 17:27:01 by calvares          #+#    #+#             */
/*   Updated: 2025/10/13 18:57:16 by calvares         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	int	ftr;

	ftr = nb;
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	ftr *= ft_recursive_factorial(nb - 1);
	return (ftr);
}
/*
int main(void)
{
    printf("%d\n", ft_recursive_factorial(10));
    printf("%d\n", ft_recursive_factorial(0));
    printf("%d\n", ft_recursive_factorial(-5));
    printf("%d\n", ft_recursive_factorial(5));
}*/