#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void	put_number(int n)
{
    char c;
    while (n > 9){put_number(n / 10); n = n % 10;}
    c = n + '0';
    write(1, &c, 1);
	(void)n;
}
