#include <unistd.h>

void	repeat(char *str)
{
	int	i;
	int	j;
	int	index;

	i = 0;
	j = 0;
	index = 0;
	while (str[i])
	{
		if (str[i] >= 97 && str[i] <= 122)
			index = str[i] - 'a';
		else if (str[i] >= 65 && str[i] <= 90)
			index = str[i] - 'A';
		j = 0;
		while (((str[i] >= 97 && str[i] <= 122) || (str[i] >= 65 && str[i] <= 90)) && (j < index))
		{
			write(1, &str[i], 1);
			j++;
		}
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	repeat(av[1]);
	write(1, "\n", 1);
	return (0);
}
