#include <unistd.h>
void	ft_putnbr(int n)
{
	char	c;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n *= -1;
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
		n %= 10;
	}
	c = n + '0';
	write (1, &c, 1);
}
int	main(int argc, char **argv)
{
	(void)argv;
    ft_putnbr(argc - 1);
    write(1, "\n", 1);
	return (0);
}
