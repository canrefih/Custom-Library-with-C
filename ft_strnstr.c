#include <stddef.h>
#include 'libft.h'

/*
haystack bir dizi, char * cast edilebilir
haystack[i] bir char, char * cast edilemez çünkü tek bir karakterden dizi oluşturamayız
&haystack[i] de karakterin bellek adresi, char * cast edilebilir, o bellek adresinden sonraki değerleri getirir
return ederken char * a cast ediyoruz çünkü kaynak string pointerı değiştirmemeyi amaçlıyoruz.
*/

char *ft_strnstr(const char *haystack, const char *needle, size_t len)
{
    size_t i;
    size_t j;

    i = 0;
    if (!*needle)
        return ((char *)haystack);
    while (i < len && haystack[i])
    {
        j = 0;
        while (haystack[i + j] == needle[j] && i + j < len)
            j++;
        if (needle[j] == '\0')
            return ((char *)&haystack[i]); 
        i++;
    }
    return (NULL);
}

int main(void)
{
    ft_strnstr("rerieeffirefikrefiirefirefikeiri", "refik", 20);
    return (0);
}