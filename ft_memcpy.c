#include <stdio.h>
#include <stddef.h>
#include 'libft.h'

/*
void *, the pointed data can be changed
const void *, the pointed data can't be changed, just readable
*/

void *ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t i;
    unsigned char *dest_char;
    const unsigned char *src_char;

    i = 0;
    dest_char = (unsigned char *)dest;
    src_char = (const unsigned char *)src;
    while (i < n)
    {
        dest_char[i] = src_char[i];
        i++;
    }
    return (dest);
}

int main(void)
{
    char dest[] = "Hello World";
    char src[] = "Fuck ";
    ft_memcpy(dest, src, 5);
    printf("%s", dest);
    return (0);
}