#include <stdio.h>
#include 'libft.h'

int ft_toupper(int c)
{
    if (c >= 'a' && c <= 'z')
        return (c - 32);
    return (c);
}

int main(void)
{
    ft_toupper('0');
    return (0);
}