#include "sort.h"
/**
 *
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *boundary;
	listint_t *head;
	listint_t *cmp;
	listint_t *next_boundary;
	
	if (!*list)
		return;
	if ((*list)->next == NULL)
		return;
	
	boundary = (*list)->next;
	head = *list;
	
	while (boundary != NULL)
	{
		next_boundary = boundary->next;
		cmp = boundary->prev;

		while (cmp != NULL)
		{
			if (cmp->n < boundary->n)
			{
				boundary->prev->next = boundary->next;
				boundary->next->prev = boundary->prev;
				boundary->next = cmp->next;
				boundary->prev = cmp;
				cmp->next = boundary; 
				boundary->next->prev = boundary;
				print_list(head);
				break;
			}
			else if (cmp->prev == NULL)
			{	
				boundary->prev->next = boundary->next;
				if (boundary->next)
					boundary->next->prev = boundary->prev;
				cmp->prev = boundary;
				boundary->next = cmp;
				boundary->prev = NULL;
				head = boundary;
				print_list(head);
				break;
			}
			cmp = cmp->prev;
		}
		boundary = next_boundary;
	}
	*list = head;
}	
