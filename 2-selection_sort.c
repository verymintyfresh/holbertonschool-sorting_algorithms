#include "sort.h"
/**
 * selection_sort - Sorts an array by selecting electing elements
 * @array: pointer to the array to sort
 * @size: size of the array
 *
 * Return: Void
 */
void selection_sort(int *array, size_t size)
{
	size_t i;
	size_t j;
	size_t min_index;
	int tmp;

	if (!array || size < 2)
		return;

	i = 0;
	while (i < size - 1)
	{
		min_index = i;
		j = i + 1;

		while (j < size)
		{
			if (array[j] < array[min_index])
			{
				min_index = j;
			}
			j++;
		}
		if (min_index != i)
		{
			tmp = array[i];
			array[i] = array[min_index];
			array[min_index] = tmp;
			print_array(array, size);
		}
		i++;
	}
}
