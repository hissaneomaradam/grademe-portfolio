int find_nex_prime(int n)
{
    int i = n + 1;
    int j = 1;
    while (i > n)
    {
        j = 2;
        while (j < i)
        {
            if (i % j == 0)
                i++;
            j++;
        }
        return (i);
    }
    return (n);
}
#include <stdio.h>
#include <stdlib.h>
int	main(int argc, char **argv)
{
    if (argc != 2) {printf("wrong number of arguments\n");
    return (0);}
    int number = atoi(argv[1]);
    int prime = 2;
    if (number == 1){printf("1\n");
    return (0);}
    while (number > 1)
    {
        while (number % prime == 0)
        {
            if (number / prime > 1) printf("%d*", prime);
            else printf("%d", prime);
            number /= prime;
        }   
        prime = find_nex_prime(prime);
    }
    printf("\n");
	return (0);
}
