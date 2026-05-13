#include <unistd.h>

void	put_num(int num)
{
	char	c;

	if (num > 9)
		put_num(num / 10);
	c = num % 10 + '0';
	write(1, &c, 1);
}

int	main(void)
{
	int	num;

	num = 1;
	while(num <= 100)
	{
		if (num % 3 == 0 && num % 5 == 0)
			write(1, "fizzbuzz", 8);
		else if (num % 3 == 0)
			write(1, "fizz", 4);
		else if (num % 5 == 0)
			write(1, "buzz", 4);
		else
			put_num(num);
		write(1, "\n", 1);
		num++;
	}
	return (0);
}