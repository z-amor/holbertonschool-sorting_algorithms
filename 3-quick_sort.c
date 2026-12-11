#include "sort.h"
/**
 * swap_ints - Swaps two integers in an array if needed and prints the array
 * @array: Full array being sorted (passed to print_array)
 * @size: Number of elements in @array
 * @a: Index of the first element
 * @b: Index of the second element
 */
static void swap_ints(int *array, size_t size, size_t a, size_t b)
{
int tmp;
if (a == b || array[a] == array[b])
return;
tmp = array[a];
array[a] = array[b];
array[b] = tmp;
print_array(array, size);
}
/**
 * lomuto_partition - Partitions a subarray using Lomuto scheme
 * @array: Full array being sorted
 * @size: Number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index of the partition (pivot index)
 *
 * Return: Final index of the pivot
 */
static size_t lomuto_partition(int *array, size_t size, size_t low, size_t high)
{
int pivot;
size_t i, j;
pivot = array[high];
i = low;
for (j = low; j < high; j++)
{
if (array[j] < pivot)
{
swap_ints(array, size, i, j);
i++;
}
}
swap_ints(array, size, i, high);
return (i);
}
/**
* quick_sort_rec - Recursively sorts subarrays using Quick sort
* @array: Full array being sorted
* @size: Number of elements in @array
* @low: Starting index of the subarray
* @high: Ending index of the subarray
*/
static void quick_sort_rec(int *array, size_t size, size_t low, size_t high)
{
size_t pivot_idx;
if (low >= high)
return;
pivot_idx = lomuto_partition(array, size, low, high);
if (pivot_idx > low)
quick_sort_rec(array, size, low, pivot_idx - 1);
if (pivot_idx < high)
quick_sort_rec(array, size, pivot_idx + 1, high);
}
/**
* quick_sort - Sorts an array of integers in ascending order
* using the Quick sort algorithm (Lomuto partition scheme)
* @array: The array to be sorted
* @size: Number of elements in @array
*/
void quick_sort(int *array, size_t size)
{
if (array == NULL || size < 2)
return;
quick_sort_rec(array, size, 0, size - 1);
}
