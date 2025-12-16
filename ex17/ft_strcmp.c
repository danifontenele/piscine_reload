/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 18:00:09 by calvares          #+#    #+#             */
/*   Updated: 2025/10/13 18:59:19 by calvares         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] && s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
/*
int main(void)
{
    char str1[10] = "Ola mund";
    char str2[10] = "Ola mundo";
    
    if (ft_strcmp(str1, str2) == 0)
        printf ("They are equals\n");
    if (ft_strcmp(str1, str2) > 0)
        printf ("str1 is bigger\n");
    if (ft_strcmp(str1, str2) < 0)
        printf ("str1 is smaller\n");
}*/