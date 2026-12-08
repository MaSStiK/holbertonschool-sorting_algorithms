#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the list
 * @left: Pointer to the left node
 * @right: Pointer to the right node
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;

	if (right->next != NULL)
		right->next->prev = left;

	left->next = right->next;
	right->prev = left->prev;

	left->prev = right;
	right->next = left;
}

/**
 * insertion_sort_list - Sorts a doubly linked list using insertion sort
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next;

	cur = (*list)->next;

	while (cur != NULL)
	{
		next = cur->next;

		while (cur->prev != NULL && cur->prev->n > cur->n)
		{
			swap_nodes(list, cur->prev, cur);
			print_list(*list);
		}

		cur = next;
	}
}
