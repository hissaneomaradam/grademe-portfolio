#include <unistd.h>

int	already_seen(char *s, char c, int pos)
{
	int	i;

	i = 0;
	while (s[i] && i < pos)
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	exists_in(char *s, char c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	i;

	if (ac != 3)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	i = 0;
	while (av[2][i])
	{
		if (!already_seen(av[2], av[2][i], i))
			write(1, &av[2][i], 1);
		i++;
	}
	i = 0;
	while (av[1][i])
	{
		if (!exists_in(av[2], av[1][i])
			&& !already_seen(av[1], av[1][i], i))
			write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}