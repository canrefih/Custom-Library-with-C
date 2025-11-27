#include <stdio.h>
#include <stddef.h>
#include 'libft.h'

void *ft_memmove(void *dest, const void *src, size_t n)
{
    size_t i;
    unsigned char *dest_char;
    const unsigned char *src_char;
    unsigned char dup[n];

    dest_char = (unsigned char *)dest;
    src_char = (const unsigned char *)src;
    i = 0;
    while (i < n)
    {
        dup[i] = src_char[i];
        i++;
    }
    i = 0;
    while (i < n)
    {
        dest_char[i] = dup[i];
        i++;
    }
    return (dest);
}

int main(void)
{
    char dest[] = "Hello World";
    char src[] = "Fuck ";
    ft_memmove(dest, src, 5);
    return (0);
}