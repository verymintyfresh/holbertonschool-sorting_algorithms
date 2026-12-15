#include "sort.h"
/**
 * insertion_sort_list - Sorts a list using insertion sort.
 * @list: Pointer to pointer to the head of the list.
 *
 * Return: nothing.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *boundary, *head, *cmp, *next_boundary;
	int swapped;

	if (!*list || (*list)->next == NULL)
		return;
	boundary = (*list)->next;
	head = *list;
	while (boundary != NULL)
	{
		next_boundary = boundary->next;
		cmp = boundary->prev;
		while (cmp != NULL)
		{
			swapped = 0;
			if (cmp->n < boundary->n)
			{
				swapped = insert_node(&boundary, &cmp);
				if (swapped)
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

/**
 * insert_node - Inserts a node between two existing nodes
 * @node: The node to insert
 * @before: The node to insert after
 *
 * Return: nothing.
 */
int insert_node(listint_t **node, listint_t **before)
{
	if ((*before)->next == *node)
		return (0);
	if ((*node)->next)
		(*node)->next->prev = (*node)->prev;
	(*node)->prev->next = (*node)->next;
	(*before)->next->prev = *node;
	(*node)->next = (*before)->next;
	(*before)->next = *node;
	(*node)->prev = *before;
	return (1);
}
