/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   union.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gumagni <gumagni@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 14:00:49 by gumagni           #+#    #+#             */
/*   Updated: 2026/05/07 14:21:33 by gumagni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>

int main(int ac, char *av[])
{
	int	seen[256] = {0};
	int	i;

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		if (!seen[(unsigned char)av[1][i]])
		{
			seen[(unsigned char)av[1][i]] = 1;
			write(1, &av[1][i], 1);
		}
		i++;
	}

	i = 0;
	while (av[2][i])
	{
		if (!seen[(unsigned char)av[2][i]])
		{
			seen[(unsigned char)av[2][i]] = 1;
			write(1, &av[2][i], 1);
		}
		i++;
	}

	write(1, "\n", 1);
	return (0);
}
