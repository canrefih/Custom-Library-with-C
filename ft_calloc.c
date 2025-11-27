#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include "libft.h"

/*
dönen değer her zaman fonksiyon tipinde olmalı
void pointer doğrudan kullanılamaz ptr[i] gibi, önce uygun tipe cast edilmeli.
belleği byte byte işlemek istediğimiz için de unsigned char seçtik 1 byte uzunluğu olan
*/

void *ft_calloc(size_t nelem, size_t elsize)
{
    size_t total;
    void *arr;
    size_t i;
    unsigned char *arr_char;

    i = 0;
    if (nelem == 0 || elsize == 0)
        return (malloc(1));
    if (nelem > SIZE_MAX / elsize)
        return (NULL);
    total = nelem * elsize;
    arr = malloc(total);
    arr_char = (unsigned char *)arr;
    if(!arr)
        return (NULL);
    while (i < total)
    {
        arr_char[i] = 0;
        i++;
    }
    return (arr);
}

int main(void)
{
    void *arr = ft_calloc(5, 4);
    if (arr)
    {
        free(arr);
    }
    return (0);
}
