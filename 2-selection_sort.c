#include "sort.h"

/**
 * selection_sort - Sorts an array of integers in ascending
 * order using the Selection sort algorithm.
 * @array: Pointer to the array of integers.
 * @size: Number of elements in the array.
 *
 * Return: Nothing.
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;
	int temp;

	if (array == NULL || size < 2)
		return;

	i = 0;
	while (i < (size - 1))
	{
		min = i;
		j = i + 1;

		while (j < size)
		{
			if (array[j] < array[min])
			{
				min = j;
			}
			j++;
		}

		if (min != i)
		{
			temp = array[i];
			array[i] = array[min];
			array[min] = temp;
			print_array(array, size);
		}
		i++;
	}
}
