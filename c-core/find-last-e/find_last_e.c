#include <unistd.h>

int	main(int argc, char **av)
{
	int i= 0;
    if (argc != 2){write(1, "e\n", 2); return (0);}
    while (av[1][i]){i++;}
    while(i >= 0){if(av[1][i] == 'e'){write(1, &av[1][i], 1); write(1, "\n", 1); return (0);}i--;}
    write(1, "\n", 1);
	return (0);
}
