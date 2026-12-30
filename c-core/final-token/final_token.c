#include <unistd.h>

int	main(int argc, char **av)
{
	if (argc != 2){write(1, "wrong number of arguments\n", 26); return (0);}
    int i = 0;
    int j = 0;
    while (av[1][i])i++;
    while (i > 0 && (av[1][i-1] == ' ' || (av[1][i-1] >= 9 && av[1][i-1] <= 13)))
    i--;
    j = i;
    while (i > 0 && (av[1][i-1] != ' ' && !(av[1][i-1] >= 9 && av[1][i-1] <= 13)))
    i--;
    if (i < j)
    {
	while (i < j)
		write(1, &av[1][i++], 1);
    }
    write(1, "\n", 1);
	return (0);
}
