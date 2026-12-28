#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
    int i = 0;
    char c = 'a';
    while ((c >= 'a' && c<= 'z') || (c >='A' && c <= 'Z'))
    {
        if (i % 2 != 0)
        {
                c -= 32;
                write (1, &c, 1);
                write (1, &c, 1);
                c += 32;
        }
        else
        {
            write(1, &c, 1);
            write(1, &c, 1);
        }
        c++;
        i++;
    }
    write(1, "\n", 1);
	return (0);
}
