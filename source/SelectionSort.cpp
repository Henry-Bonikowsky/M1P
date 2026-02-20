/*
 * SelectionSort.cpp
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Implementation of the SelectionSort class declared in SelectionSort.h.
 * See sudo/SelectionSort.md for pseudocode.
 */

#include "../headers/SelectionSort.h"
#include <iostream>
using namespace std;

SelectionSort::SelectionSort(int* array, int n) {
    this->arr = array;
    this->n = n;
}

void SelectionSort::sort() {
    // each pass locks one more element into its final position
    for (int currentIndex = 0; currentIndex < n; currentIndex++) {
        // assume the current slot holds the smallest for now
        int smallestIndex = currentIndex;

        // scan everything to the right to find the actual smallest
        for (int j = currentIndex + 1; j < n; j++) {
            if (arr[j] < arr[smallestIndex]) {
                // found something smaller, remember its position
                smallestIndex = j;
            }
        }

        // place the smallest element into the current slot,
        // and the element that was there gets moved to the gap
        swap(arr[currentIndex], arr[smallestIndex]);
    }
}

void SelectionSort::display() {
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;
}
