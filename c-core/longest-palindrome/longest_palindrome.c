#include <unistd.h>
int is_palindrome(char *av, int i, int j)
{
    while (i < j)
    {
        if (av[i] == av[j])
            {
                j--;
                i++;
            }
        else
            return (0);
    }
    return (1);
}
int	main(int ac, char **av)
{
	int i = 0;
    int j = 0;
    int max = 0;
    int start = 0;
    int len = 0;
    if (ac != 2)
    {
        write(1, "wrong number of arguments\n", 26);
        return (0);
    }
    while (av[1][i])
    {
        j = i;
        while (av[1][j])
        {
            if (is_palindrome(av[1], i, j))
            {
                len = j - i + 1;
                if (len > max)
                {
                    max = len;
                    start = i;
                } 
            }
            j++;
        }
        i++;
    }
    i = start;
    while (max > 0)
    {
        write(1, &av[1][i], 1);
        max--;
        i++;
    }
    write(1, "\n", 1);
	return (0);
}
