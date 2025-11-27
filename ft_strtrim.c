#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

/*
eğer s1 ve s2 null gelirse if kontrollerine girmediği için uzunlukları 0 olup null terminated bir malloc oluşturuyoruz
daha önceden oluşturduğumuz ft_memcpy ile belleğe istediğimiz uzunlukta stringi yazabildik
*/
int ft_check(char s1, char const *set)
{
    size_t i;

    i = 0;
    while (set[i])
    {
        if (s1 == set[i])
            return (1);
        i++;
    }
    return (0);
}

char *ft_strtrim(char const *s1, char const *set)
{
    size_t start
    size_t end;
    size_t i;
    char *res;

    start = 0;
    end = 0;
    i = 0;
    if (!s1 || !set)
        return NULL;
    while (s1[start] && ft_check(s1[start], set))
        start++;
    while (s1[end])
        end++;
    if (end > start)
    {
        while (end > start && ft_check(s1[end - 1], set))
            end--;
    }
    res = malloc(end - start + 1);
    if (!res)
        return NULL;
    while (start < end)
        res[i++] = s1[start++];
    res[i] = '\0';
    return res;
}

int main(void)
{
    char *s1 = "*-/*-/-/*/-**Ben**/-**-/- annemi-*/ -/*-/---//***-çok/*-/*-* /*-/seviyorum/*-/*-!/-/*-";
    char *set = "/*-";
    char *res = ft_strtrim(s1, set);
    if (res)
    {
        printf("%s", res);
        free(res);
    }
    return (0);
}