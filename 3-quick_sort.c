#include "sort.h"

/**
 * partition - Partitions an array using the Lomuto scheme
 * @array: Pointer to the array
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the entire array
 *
 * Return: Final index of the pivot
 */
int partition(int *array, int low, int high, size_t size)
{
	int i, j, pivot, temp;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;

				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;

		print_array(array, size);
	}

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts partitions of an array
 * @array: Pointer to the array
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the entire array
 */
void quick_sort_recursive(int *array, int low, int high, size_t size)
{
	int pivot;

	if (low >= high)
		return;

	pivot = partition(array, low, high, size);

	quick_sort_recursive(array, low, pivot - 1, size);
	quick_sort_recursive(array, pivot + 1, high, size);
}

/**
 * quick_sort - Sorts an array using the Quick sort algorithm
 * @array: Pointer to the array to sort
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	quick_sort_recursive(array, 0, size - 1, size);
}
