#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm.
 * @list: Double pointer to the head of the doubly linked list.
 *
 * Return: Nothing.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *head, *temp;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	head = (*list)->next;

	while (head != NULL)
	{

		while (head->prev != NULL && head->prev->n > head->n)
		{

			temp = head->prev;

			head->prev = temp->prev;
			if (head->prev != NULL)
				head->prev->next = head;
			else
				*list = head;

			temp->next = head->next;
			if (head->next != NULL)
				head->next->prev = temp;

			head->next = temp;
			temp->prev = head;

			print_list(*list);
		}

		head = head->next;
	}
}
