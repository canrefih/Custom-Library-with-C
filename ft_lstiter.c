#include <stdio.h>
#include <stdlib.h>
#include "libft.h"
/*
f fonksiyonunu tüm nodelara uygulayıp bir sonraki node'a geçiyor.
*/

t_list *ft_lstnew(void *content)
{
    t_list *node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->content = content;
    node->next = NULL;
    return (node);
}


void ft_lstiter(t_list *lst, void (*f)(void *))
{
    if (!lst || !f)
        return ;
    while (lst)
    {
        f(lst->content);
        lst = lst->next;
    }
}

void print_int(void *content)
{
    printf("%d\n", *(int *)content);
}

void increment_int(void *content)
{
    (*(int *)content) += 1;
}

int main()
{
    int a = 10, b = 20, c = 30;

    t_list *node1 = ft_lstnew(&a);
    t_list *node2 = ft_lstnew(&b);
    t_list *node3 = ft_lstnew(&c);

    node1->next = node2;
    node2->next = node3;

    printf("Orijinal değerler:\n");
    ft_lstiter(n1, print_int);

    ft_lstiter(n1, increment_int);

    printf("\n1 artırılmış değerler:\n");
    ft_lstiter(n1, print_int);

    return 0;
}