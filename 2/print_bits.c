/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guido <guido@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 20:00:01 by guido             #+#    #+#             */
/*   Updated: 2026/05/10 20:30:33 by guido            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	unsigned char	result;
	int				i;

	i = 8;
	while (i > 0)
	{
		i--;
		result = (octet >> i & 1) + '0';
		write(1, &result, 1);
	}
}

int	main(void)
{
	print_bits(10);
	return (0);
}