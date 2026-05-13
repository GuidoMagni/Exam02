#include <stdio.h>

unsigned char	swap_bits(unsigned char octet)
{
	unsigned char	upper_half;
	unsigned char	lower_half;
 
	upper_half = (octet >> 4) & 0x0F;
	lower_half = (octet & 0x0F) << 4;
	return (upper_half | lower_half);
}

void	print_binary(unsigned char byte)
{
	for (int i = 7; i >= 0; i--)
		printf("%d", (byte >> i) & 1);
}
 
int main(void)
{
	unsigned char	test_cases[] = {10, 11, 0x11, 0x41, 0x0F, 0xF0, 0x00, 0xFF, 0xAB, 255};
	int				num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
 
	printf("===== SWAP_BITS TEST =====\n\n");
 
	for (int i = 0; i < num_tests; i++)
	{
		unsigned char	input = test_cases[i];
		unsigned char	output = swap_bits(input);
 
		printf("Input:  %3d (0x%02X) | Binary: ", input, input);
		print_binary(input);
		printf("\n");
 
		printf("Output: %3d (0x%02X) | Binary: ", output, output);
		print_binary(output);
		printf("\n\n");
	}
	return (0);
}
