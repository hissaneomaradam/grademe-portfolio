#include <unistd.h>
size_t  ft_strlen(char *str)
{
    size_t  i = 0;
    while (str[i])i++;
    return (i);
}
int	main(int argc, char **argv)
{
    if (argc != 2)
    {
        write(1, "wrong number of arguments\n", 26);
        return (0);
    }
    size_t  i = ft_strlen(argv[1]);
    while (i > 0)
    {
        i--;
        write(1, &argv[1][i], 1);
    }
    write(1, "\n", 1);
	return (0);
}
