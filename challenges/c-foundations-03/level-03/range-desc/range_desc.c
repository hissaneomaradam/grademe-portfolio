#include <stdlib.h>

int	*range_desc(int min, int max)
{
	int	*arr;
	int	i;
	int	size;

	size = max - min + 1;
	if (size <= 0)
		return (NULL);
	arr = malloc(sizeof(int) * size);
	if (!arr)
		return (NULL);
	i = 0;
	while (i < size)
	{
		arr[i] = max - i;
		i++;
	}
	return (arr);
}