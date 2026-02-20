/*
 * BubbleSort.h
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Header for the BubbleSort class. Bubble sort works by repeatedly walking
 * through the array and swapping adjacent elements that are out of order.
 * After each full pass, the largest unsorted element ends up at the end,
 * so the boundary shrinks by one each time. The sort finishes when a full
 * pass completes without any swaps, meaning everything is in order.
 */

#ifndef BUBBLESORT_H
#define BUBBLESORT_H

#include "Utils.h"

class BubbleSort {
private:
    int* arr;   // pointer to the array being sorted
    int size;   // how many elements are in the array

public:
/*
* @brief Constructor that stores the array pointer and size for later use.
* @param array pointer to an int array.
* @param size the number of elements in the array.
* @pre array must point to a valid array with at least size elements.
* @post the object is ready to sort.
*/
    BubbleSort(int* array, int size);

/*
* @brief Sorts the array in place using the bubble sort algorithm.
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
