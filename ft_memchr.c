#include <stddef.h>
#include 'libft.h'

/*
memory'ler raw memory üzerinde çalıştığı için \0 kontrolü yapılamaz. eğer aranan kararkter buysa kod çalışmaz.
return tipi fonksiyonla aynı tipte olması lazım.
*/

void *ft_memchr(const void *s, int c, size_t n)
{
    size_t i;
    unsigned char *s_char;
    unsigned char c_char;

    i = 0;
    s_char = (unsigned char *)s;
    c_char = (unsigned char)c;
    while (i < n)
    {
        if (s_char[i] == c_char)
            return ((void *)&s_char[i]);
        i++;
    }
    return (NULL);
}

int main(void)
{
    char s[] = "Hello";
    ft_memchr(s, 'o', 5);
    return (0);
}