#ifndef SORT_H
#define SORT_H

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

/**
 * struct listint_s - Doubly linked list node
 * @n: Integer stored in the node.
 * @prev: Pointer to the previous node.
 * @next: Pointer to the next node.
 */
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;

/* Provided functions */
void print_array(const int *array, size_t size);
void print_list(const listint_t *list);

/* Sorts an array of integers using Bubble sort */
void bubble_sort(int *array, size_t size);

/* Sorts a doubly linked list using Insertion sort */
void insertion_sort_list(listint_t **list);

/* Sorts an array of integers using Selection sort */
void selection_sort(int *array, size_t size);

/* Sorts an array of integers using Quick sort */
void quick_sort(int *array, size_t size);

/* Partitions an array using the Lomuto partition scheme */
int lomuto_partition(int *array, size_t size, int low, int high);

/* Recursively sorts partitions of an array */
void quick_sort_recursive(int *array, size_t size, int low, int high);

#endif
