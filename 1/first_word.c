/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gumagni <gumagni@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 15:29:31 by gumagni           #+#    #+#             */
/*   Updated: 2026/05/11 16:16:46 by gumagni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;

	i = 0;
	if(ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	while(av[1][i])
	{
		while(av[1][i] != ' ' && av[1][i] != '	')
		{
			write(1, &av[1][i], 1);
			i++;
			if (av[1][i] == ' ' || av[1][i] == '	')
			{
				write(1, "\n", 1);
				return (0);
			}
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}

void	first_word(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	while (str[i] != ' ' && str[i] != '\t')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		first_word(argv[1]);
	write(1, "\n", 1);
	return (0);
}