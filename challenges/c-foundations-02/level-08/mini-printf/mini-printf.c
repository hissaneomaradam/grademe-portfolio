#include <unistd.h>
#include <stdarg.h>

int	put_char(char c)
{
	return (write(1, &c, 1));
}

int	put_str(char *s)
{
	int	count;

	if (!s)
		s = "(null)";
	count = 0;
	while (s[count])
	{
		if (put_char(s[count]) == -1)
			return (-1);
		count++;
	}
	return (count);
}

int	put_nbr(int n)
{
	long	nb;
	int		count;
	int		ret;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		ret = put_char('-');
		if (ret == -1)
			return (-1);
		count += ret;
		nb = -nb;
	}
	if (nb >= 10)
	{
		ret = put_nbr(nb / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = put_char((nb % 10) + '0');
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	put_hex(unsigned int n)
{
	char	*base;
	int		count;
	int		ret;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		ret = put_hex(n / 16);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = put_char(base[n % 16]);
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	mini_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		ret;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			if (format[i] == 's')
				ret = put_str(va_arg(args, char *));
			else if (format[i] == 'd')
				ret = put_nbr(va_arg(args, int));
			else if (format[i] == 'c')
				ret = put_char(va_arg(args, int));
			else if (format[i] == 'x')
				ret = put_hex(va_arg(args, unsigned int));
			else if (format[i] == '%')
				ret = put_char('%');
			else
            {
                ret = put_char('%');
                if (ret == -1)
                {
                    va_end(args);
                    return (-1);
                }
                count += ret;
                ret = put_char(format[i]);
            }
		}
		else
			ret = put_char(format[i]);
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
		i++;
	}
	va_end(args);
	return (count);
}