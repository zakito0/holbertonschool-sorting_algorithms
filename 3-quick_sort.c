#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array
 * @array: The array of integers
 * @size: Size of the array
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */
void swap_ints(int *array, size_t size, int *a, int *b)
{
	int temp;

	if (*a != *b)
	{
		temp = *a;
		*a = *b ;
		*b = temp;
		print_array(array, size);
	}

}

/**
 * lomuto_partition - Partitions a subset of an array using Lomuto scheme
 * @array: The array of integers
 * @size: Size of the array
 * @low: Starting index of the subset
 * @high: Ending index of the subset (pivot)
 *
 * Return: Final index position of the pivot
 */
size_t lomuto_partition(int *array, size_t size, size_t low, size_t high)
{
	int pivot = array[high];
	size_t i = low;
	size_t j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_ints(array, size, &array[i], &array[j]);
			i++;
		}
	}
	swap_ints(array, size, &array[i], &array[high]);

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts sub-arrays using Quick sort
 * @array: The array of integers
 * @size: Size of the array
 * @low: Starting index of the sub-array
 * @high: Ending index of the sub-array
 */
void quick_sort_recursive(int *array, size_t size, size_t low, size_t high)
{
	size_t p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		if (p > low + 1)
			quick_sort_recursive(array, size, low, p - 1);
		if (p + 1 < high)
			quick_sort_recursive(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 *              using the Quick sort algorithm
 * @array: The array to be sorted
 * @size: Number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
	{
		return;
	}

	quick_sort_recursive(array, size, 0, size - 1);

}

