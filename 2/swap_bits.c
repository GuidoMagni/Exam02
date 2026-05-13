/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bits.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guido <guido@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 17:31:56 by guido             #+#    #+#             */
/*   Updated: 2026/05/10 19:38:59 by guido            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

unsigned char	swap_bits(unsigned char octet)
{
	return (octet >> 4 | octet << 4);
}

int	main(void)
{
	unsigned char	result;
	unsigned char	octet;

	octet = 0x11;
	result = swap_bits(octet);
	printf("0x%X\n", octet);
	printf("0x%X\n", result);
	return (0);
}