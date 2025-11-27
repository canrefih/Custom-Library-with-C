#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

char *ft_strdup(const char *s)
{
    size_t i;
    char *dup;

    i = 0;
    while (s[i])
        i++;
    dup = malloc(i + 1);
    if (!dup)
        return (NULL);
    i = 0;
    while (s[i])
    {
        dup[i] = s[i];
        i++;
    }
    dup[i] = '\0';
    return (dup);
}

int main(void)
{
    char *dup = ft_strdup("HELLO WORLD!");
    if (dup)
    {
        free(dup);
    }
    return (0);
}