unsigned int lcm(unsigned int a, unsigned int b)
{
    unsigned int i = 1;
    unsigned int j = 1;
    unsigned int resa ;
    unsigned int resb;
    if (a == 0 || b == 0)
        return (0);
    while (i <= a * b)
    {
        j = 1;
        resa = a * i;
        while (j <= b * b)
        {
            resb = b * j;
            if (resa == resb)
                return (resb);
            j++;
        }     
        i++;
    }

	return (0);
}