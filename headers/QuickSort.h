/*
 * QuickSort.h
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Quick sort works by picking a pivot element,
 * partitioning the array so that everything smaller than the pivot goes to the
 * left and everything larger goes to the right, then recursing on both sides.
 *
 * There is also an optimization called findBrokenRange that scans the array
 * first to find the smallest subarray that is actually out of order. If the
 * array is almost sorted, this lets us skip sorting the parts that are already
 * in the right place, which can save a lot of time.
 */

#ifndef QUICKSORT_H
#define QUICKSORT_H

#include "Utils.h"

class QuickSort {
private:
    int* arr;   // pointer to the array being sorted
    int n;      // how many elements are in the array

/*
* @brief Picks a random pivot, then rearranges elements between first and last
* so that everything smaller than the pivot is on the left and everything
* larger is on the right.
* @param first the starting index of the subarray to partition.
* @param last the ending index of the subarray to partition.
* @return the final index where the pivot landed.
* @pre first and last must be valid indices within the array.
* @post elements between first and last are partitioned around the pivot.
*/
    int partition(int first, int last);

/*
* @brief Recursively sorts the subarray between first and last by calling
* partition and then sorting the two halves.
* @param first the starting index of the subarray to sort.
* @param last the ending index of the subarray to sort.
* @pre first and last must be valid indices within the array.
* @post elements between first and last are sorted in ascending order.
*/
    void quickSort(int first, int last);

/*
* @brief Scans the array from both ends to find where the sorted order breaks,
* then expands that range to include any displaced values that would need
* to move into the broken region.
* @param left set by reference to the left bound of the unsorted portion.
* @param right set by reference to the right bound of the unsorted portion.
* @pre the array must have at least one element.
* @post left and right define the smallest range that needs sorting,
* or both are set to -1 if the array is already sorted.
*/
    void findBrokenRange(int& left, int& right);

public:
/*
* @brief Constructor that stores the array pointer and size for later use.
* @param array pointer to an int array.
* @param n the number of elements in the array.
* @pre array must point to a valid array with at least n elements.
* @post the object is ready to sort.
*/
    QuickSort(int* array, int n);

/*
* @brief Finds the broken range first, then only sorts that portion of the array.
* This is the optimized version that skips parts that are already sorted.
* @pre the constructor must have been called with a valid array.
* @post the array is sorted in ascending order.
*/
    void sort();

/*
* @brief Sorts the entire array from index 0 to n - 1 without checking for
* an already-sorted range. This is the standard quick sort approach.
* @pre the constructor must have been called with a valid array.
* @post the array is sorted in ascending order.
*/
    void sortFull();

/*
* @brief Prints all elements of the array to the console, separated by spaces.
* @pre the constructor must have been called with a valid array.
* @post the array contents are printed to cout.
*/
    void display();
};

#endif
