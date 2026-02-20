/*
 * SelectionSort.h
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Header for the SelectionSort class. Selection sort works by scanning the
 * unsorted portion of the array to find the smallest element, then swapping
 * it into the next position at the front. Each pass locks one more element
 * into its final spot, so after n passes the whole array is sorted.
 */

#ifndef SELECTIONSORT_H
#define SELECTIONSORT_H

#include "Utils.h"

class SelectionSort {
private:
    int* arr;   // pointer to the array being sorted
    int n;      // how many elements are in the array

public:
/*
* @brief Constructor that stores the array pointer and size for later use.
* @param array pointer to an int array.
* @param n the number of elements in the array.
* @pre array must point to a valid array with at least n elements.
* @post the object is ready to sort.
*/
    SelectionSort(int* array, int n);

/*
* @brief Sorts the array in place using the selection sort algorithm.
* @pre the constructor must have been called with a valid array.
* @post the array is sorted in ascending order.
*/
    void sort();

/*
* @brief Prints all elements of the array to the console, separated by spaces.
* @pre the constructor must have been called with a valid array.
* @post the array contents are printed to cout.
*/
    void display();
};

#endif
