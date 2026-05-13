/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guido <guido@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 20:38:12 by guido             #+#    #+#             */
/*   Updated: 2026/05/10 21:18:14 by guido            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char	result;
	int				i;

	i = 8;
	result = 0;
	while(i > 0)
	{
		i--;
		result = result * 2 + (octet % 2);
		octet = octet / 2;
	}
	return (result);
}

int	main(void)
{
	unsigned char	octet;
	unsigned char	result;
	int				i;

	octet = 10;
	i = 8;
	while (i > 0)
	{
		i--;
		result = (octet >> i & 1) + '0';
		write(1, &result, 1);
	}
	write(1, "\n", 1);
	octet = reverse_bits(octet);
	i = 8;
	while (i > 0)
	{
		i--;
		result = (octet >> i & 1) + '0';
		write(1, &result, 1);
	}
}