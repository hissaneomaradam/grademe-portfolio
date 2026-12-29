#include <stddef.h>

char	*gm_strstr(const char *haystack, const char *needle)
{
	int i = 0;
    int j;
    if (!*needle)
    return ((char *)haystack);
    while (haystack[i])
    {
        j = 0;
        while (haystack[i + j] == needle[j] && needle[j])j++;
        if (!needle[j])return ((char *)&haystack[i]);
        i++;
    }
	return (NULL);
}
