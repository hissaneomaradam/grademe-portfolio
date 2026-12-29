// Count the decimal digits of n, sign excluded, with zero written as one digit.
// Every int is a valid n, INT_MIN included.
int	digit_count(int n)
{
    if (n == -2147483648) return (10);
    int count = 1;
	if (n < 0) n *= -1;
    while (n >= 10) {n /= 10;count++;}
	return (count);
}
