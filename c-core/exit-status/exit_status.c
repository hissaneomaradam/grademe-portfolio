#include <unistd.h>
#include <limits.h>

int	ft_atoi(const char *str, int *result)
{
	long	nb;
	long	limit;
	int		sign;

	nb = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (*str < '0' || *str > '9')
		return (2);
	limit = INT_MAX;
	if (sign == -1)
		limit = (long)INT_MAX + 1;
	while (*str >= '0' && *str <= '9')
	{
		if (nb > (limit - (*str - '0')) / 10)
			return (3);
		nb = nb * 10 + (*str - '0');
		str++;
	}
	if (*str)
		return (2);
	*result = (int)(nb * sign);
	return (0);
}

void	ft_putnbr(int nb)
{
	unsigned int	n;
	char			c;

	if (nb < 0)
	{
		write(1, "-", 1);
		n = 0u - (unsigned int)nb;
	}
	else
		n = (unsigned int)nb;
	if (n >= 10)
		ft_putnbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
	int	i;
	int	num;
	int	sum;
	int	status;

	if (argc == 1)
		return (1);
	i = 1;
	sum = 0;
	while (i < argc)
	{
		status = ft_atoi(argv[i], &num);
		if (status)
			return (status);
		if (num > 0 && sum > INT_MAX - num)
			return (3);
		if (num < 0 && sum < INT_MIN - num)
			return (3);
		sum += num;
		i++;
	}
	ft_putnbr(sum);
	write(1, "\n", 1);
	return (0);
}