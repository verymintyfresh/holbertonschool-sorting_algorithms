#include "sort.h"

/**
 * bubble_sort - Sorts an array using bubble sort
 * @array: The array to sort
 * @size: The size of the array
 *
 * Return: nothing.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int swapped;
	int tmp;

	swapped = 1;
	while (swapped)
	{
		i = 0;
		swapped = 0;
		while (i < size - 1)
		{
			if (array[i] > array[i + 1])
			{
				swapped = 1;
				tmp = array[i + 1];
				array[i + 1] = array[i];
				array[i] = tmp;
				print_array(array, size);
			}
			i++;
		}
	}
}
