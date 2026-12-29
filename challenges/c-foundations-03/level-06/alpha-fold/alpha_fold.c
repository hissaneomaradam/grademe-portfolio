#include <unistd.h>

int	lower(char c)
{
	char	*alph = "abcdefghijklmnopqrstuvwxyz";
	int	i;

	i = 0;
	while (alph[i])
	{
		if (alph[i] == c)
			return (alph[25 - i]);
		i++;
	}
	return (-1);
}


int	main(int ac, char **av)
{
	int	i;
	int	l;
	if (ac != 2)
	{
		write(1, "wrong number of arguments\n", 26);
		return(0);
	}
	i = 0;
	while (av[1][i])
	{
		l = lower(av[1][i]);
        if (l >= 0)
			av[1][i] = l;
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
