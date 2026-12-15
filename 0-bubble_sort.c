#include "sort.h"

/**
 * bubble_sort - Sorts an array of integers in ascending order
 * using the Bubble sort algorithm.
 * @array: Pointer to the array of integers.
 * @size: Number of elements in the array.
 *
 * Return: Nothing.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, end;
	int temp, swap;

	/* Check for an invalid array or insufficient elements */
	if (array == NULL || size < 2)
		return;

	/* Initialise the unsorted boundary and swap flag */
	end = size;
	swap = 1;

	/* Continue sorting while swaps occur and elements remain */
	while (swap == 1 && end != 1)
	{
		/* Reset the index and swap flag for each pass */
		i = 0;
		swap = 0;

		/* Iterate through the remaining unsorted elements */
		while (i < (end - 1))
		{
			/* Compare adjacent elements */
			if (array[i] > array[i + 1])
			{
				/* Swap elements into ascending order */
				temp = array[i + 1];
				array[i + 1] = array[i];
				array[i] = temp;

				/* Print the array and record the swap */
				print_array(array, size);
				swap = 1;
			}
			i++;
		}

		/* Reduce the unsorted boundary after each pass */
		end--;
	}
}
