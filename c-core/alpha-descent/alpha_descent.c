#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
    int i = 0;
    char a = 'Z';
    while (i < 13)
    {
        if(i % 2 != 0)
        {
            a += 32;
            write(1, &a, 1);
            a--;
            write(1, &a, 1);
            a -= 32;
        }
        else 
        {
            write(1, &a, 1);
            a--;
            write(1, &a, 1);
        }
        a--;
        i++;
    }
    write(1, "\n", 1);
	return (0);
}
