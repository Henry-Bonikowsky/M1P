/*
 * BubbleSort.cpp
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Implementation of the BubbleSort class declared in BubbleSort.h.
 * See sudo/BubbleSort.md for pseudocode.
 */

#include "../headers/BubbleSort.h"
#include <iostream>
using namespace std;

BubbleSort::BubbleSort(int* array, int size) {
    this->arr = array;
    this->size = size;
}

void BubbleSort::sort() {
    // assume unsorted so we enter the loop
    bool swapped = true;
    int boundary = size;

    // keep passing through the array until nothing swaps
    while (swapped) {
        // reset the flag, if nothing swaps this pass we are done
        swapped = false;
        // walk through adjacent pairs up to the unsorted boundary
        for (int i = 0; i < boundary - 1; i++) {
            if (arr[i] > arr[i + 1]) {
                // left is bigger than right, swap them
                swap(arr[i], arr[i + 1]);
                // something moved, so we need at least one more pass
                swapped = true;
            }
        }

        // the largest unsorted element bubbled to the end of this pass,
        // so shrink the boundary since we do not need to check it again
        boundary--;
    }
}

void BubbleSort::display() {
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) cout << " ";
    }
    cout << endl;
}
