#include <stdlib.h>
#include <unistd.h>

// Each argument is one value. Print its bar: that many '#', then a newline.
// A value that is zero or negative gives an empty line, newline included.
int	main(int argc, char **argv)
{
    int i = 0;
    int j = 1;
    int number;
    if (argc == 1)
    {
        write(1 , "wrong number of arguments\n", 26);
        return (0);
    } 
    while (j < argc)
    {
        i = 0;
        number = atoi(argv[j]);
        
        while (i < number)
        {
            write(1, "#", 1);
            i++;
        }
        write(1, "\n", 1);
        j++;
    }
	return (0);
}
