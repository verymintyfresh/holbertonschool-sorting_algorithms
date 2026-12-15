#include "sort.h"
#include <stdio.h>

/**
 * quick_sort - Performs quick sort on an array.
 * @array: The array.
 * @size: The size of the array.
 *
 * Return: nothing.
 */
void quick_sort(int *array, size_t size)
{
	quick_sort_partition(array, size, 0, size - 1);
}


/**
 * quick_sort_partition - Uses partitions to implement Lomuto for quicksort.
 * @array: The array.
 * @size: Size of the array.
 * @low: The low index of the partition.
 * @high: The high index of the partition.
 *
 * Return: nothing.
 */
void quick_sort_partition(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot;

	if (low >= high || low > size || high > size)
		return;

	pivot = find_pivot(array, size, low, high);

	quick_sort_partition(array, size, low, pivot - 1);
	quick_sort_partition(array, size, pivot + 1, high);
}

/**
 * find_pivot - Finds the pivot and does the work of quick sort
 * @array: the array
 * @size: Size of the array.
 * @low: the low index of the partition
 * @high: the high index of the partition
 *
 * Return: nothing.
 */
size_t find_pivot(int *array, size_t size, size_t low, size_t high)
{
	int pivot;
	size_t i;
	size_t j;
	int tmp;

	pivot = array[high];
	i = low;
	j = low;
	while (j < high)
	{
		if (array[j] <= pivot)
		{
			if (array[j] != array[i])
			{
				tmp = array[j];
				array[j] = array[i];
				array[i] = tmp;
				print_array(array, size);
			}
			i++;
		}
		j++;
	}

	if (array[i] != array[high])
	{
		tmp = array[i];
		array[i] = array[high];
		array[high] = tmp;
		print_array(array, size);	
	}
	return (i);
}
