#include "list.h"
#include <stdlib.h>

void	list_filter(ListNode **begin, void *ref, int (*cmp)(void *, void *))
{
	ListNode *tmp;
    if (!begin || !cmp)return;
    while (*begin)
    {
        if (!cmp((*begin)->data, ref))
        {
            tmp = *begin;
            *begin = tmp->next;
            free(tmp->data);
            free(tmp);
        }
        else begin = &(*begin)->next;
    }
}
