#include 'libft.h'

int ft_isdigit(int c)
{
    if (c >= 0 && c <= 9)
        return (1);
    return (0);
}

int main(void)
{
    ft_isdigit(128);
    return (0);
}