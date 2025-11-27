#include <stdio.h>
#include 'libft.h'

int ft_tolower(int c)
{
    if (c >= 'A' && c <= 'Z')
        return (c + 32);
    return (c);
}

int main(void)
{
    ft_tolower('Z');
    return (0);
}