#include "list.h"
#include <stdlib.h>

// Unlinks the first node whose data matches ref (cmp returns 0) and frees the
// node and its data. *begin always ends up on the head of the list.
void	list_remove_first(ListNode **begin, void *ref, int (*cmp)(void *, void *))
{
    ListNode *curr;
    if (!begin || !cmp)
    return;
    while (*begin)
    {
        if(!cmp((*begin)->data, ref))
        {
            curr = *begin;
            *begin = (*begin)->next;
            free(curr->data);
            free(curr);
            return ;
        }
        begin = &(*begin)->next;
    }
}
