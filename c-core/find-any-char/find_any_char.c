#include <stddef.h>
const char *find_any_char(const char *text, const char *needles)
{
    int i;
    int j;
    const char *res;
    
    i = 0;
    while(text[i])
    {
        j = 0;
        while (needles[j])
        {
            if (text[i] == needles[j])
            {
                    res = &text[i];
                    return (res);
            }
            j++;
        }
        i++;
    }
	return (NULL);
}
