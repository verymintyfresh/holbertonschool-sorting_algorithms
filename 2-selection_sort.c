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
		min_idx = i;
		j = i + 1;

		while (j < size)
		{
			if (array[j] < array[min_idx])
			{
				min_idx = j;
			}
			j++;
		}
		if (min_indx != i)
		{
			tmp = array[i];
			array[i] = array[min_idx];
			array[min_idx] = tmp;
			print_array(array, size);
		}
		i++;
	}
}
