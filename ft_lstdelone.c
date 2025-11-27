#include <stdio.h>
#include <stdlib.h>
#include "libft.h"
/*
    del(lst->content); düğümün içeriğini siler
    free(lst); ardından düğümün kendisini siler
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

void ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (!lst || !del)
        return ;
    del(lst->content);
    free(lst);
}

void ft_delete_content(void *content)
{
    free(content);
}

int main()
{
    int *num = malloc(sizeof(int));
    int *num2 = malloc(sizeof(int));
    *num = 42;
    *num2 = 442;

    t_list *node = ft_lstnew(num);
    t_list *node2 = ft_lstnew(num2);

    ft_lstdelone(node2, ft_delete_content);
    t_list *temp = node;
    while (temp)
    {
        printf("%d\n", *(int *)temp->content);
        temp = temp->next;
    }
    return 0;
}