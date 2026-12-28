#include <unistd.h>
int up(char c)
{
    int i = 0;
    char *up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    while (up[i])
    {
        if (c == up[i])
            return (i);
        i++;
    }
    return (-1);
}
int lower(char c)
{
    int i = 0;
    char *lo = "abcdefghijklmnopqrstuvwxyz";
    while (lo[i])
    {
        if (c == lo[i])
            return (i);
        i++;
    }
    return (-1);
}
int	main(int argc, char **argv)
{
    int il;
    int iu;
    int i;
    int index;
    i = 0;
    if (argc != 2)
    {
        write(1, "wrong number of arguments\n", 26);
        return (0);
    }
    while (argv[1][i])
    {
        il = lower(argv[1][i]);
        iu = up(argv[1][i]);
        if (il > iu) index = il;
        else if (iu > il) index = iu;
        else index = 1;
        while (index > 0)
        {
            write(1, &argv[1][i], 1);
            index--;
        }
        i++;
    }
    write(1, "\n", 1);
	return (0);
}
