#include "sort.h"

/**
 * partition - Partitions an array using the Lomuto scheme.
 * @array: Pointer to the array of integers.
 * @size: Total number of elements in the array.
 * @low: Starting index of the partition.
 * @high: Ending index of the partition.
 *
 * Return: Final index of the pivot.
 */
int partition(int *array, size_t size, int low, int high)
{
	int pivot, i, j, temp;

	pivot = array[high];
	i = low - 1;
	j = low;

	while (j < high)
	{
		if (array[j] <= pivot)
		{
			i++;
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
		}

		j++;
	}
	if ((i + 1) != high)
	{
		temp = array[i + 1];
		array[i + 1] = array[high];
		array[high] = temp;
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort_recursive - Recursively sorts partitions of an array.
 * @array: Pointer to the array of integers.
 * @size: Total number of elements in the array.
 * @low: Starting index of the partition.
 * @high: Ending index of the partition.
 *
 * Return: Nothing.
 */
void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int pivot;

	if (low >= high)
		return;

	pivot = partition(array, size, low, high);
	quick_sort_recursive(array, size, low, pivot - 1);
	quick_sort_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm.
 * @array: Pointer to the array of integers.
 * @size: Number of elements in the array.
 *
 * Return: Nothing.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
