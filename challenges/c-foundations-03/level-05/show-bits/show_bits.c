#include <unistd.h>
void show_bits(unsigned char byte)
{
    int i = 7;
    char bit;
    while (i >= 0)
    {
        if (byte & (1 << i)) bit = '1';
        else bit = '0';
        write(1, &bit, 1);
        i--;
    }
}
