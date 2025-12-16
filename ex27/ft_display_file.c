/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 21:50:50 by calvares          #+#    #+#             */
/*   Updated: 2025/10/16 22:46:10 by calvares         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	check_arg(int arg)
{
	if (arg == 1)
		write(2, "File name missing.\n", 19);
	if (arg > 2)
		write(2, "Too many arguments.\n", 20);
	if (arg == 2)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	char	buffer[4096];
	int		fd;
	int		bytes;

	if (check_arg(argc) == 1)
	{
		fd = open(argv[1], O_RDONLY);
		if (fd == -1)
		{
			write(2, "Cannot read file.\n", 18);
			return (1);
		}
		bytes = read(fd, buffer, 128);
		while (bytes > 0)
		{
			write(1, buffer, bytes);
			bytes = read(fd, buffer, 128);
		}
		close(fd);
	}
	return (0);
}
