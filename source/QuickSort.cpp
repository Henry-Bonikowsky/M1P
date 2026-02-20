/*
 * QuickSort.cpp
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * See sudo/QuickSort.md for pseudocode.
 */

#include "../headers/QuickSort.h"
#include <iostream>
#include <cstdlib>
using namespace std;

QuickSort::QuickSort(int* array, int n) {
    this->arr = array;
    this->n = n;
}

int QuickSort::partition(int first, int last) {
    // pick a random element as the pivot and move it to the front
    int pivotIndex = first + rand() % (last - first + 1);
    swap(arr[first], arr[pivotIndex]);
    int pivot = arr[first];

    // left starts just after pivot, right starts at the end
    int left = first + 1;
    int right = last;

    // keep going until left and right cross each other
    while (left <= right) {
        if (arr[left] > pivot) {
            if (arr[right] < pivot) {
                // swap them, this drags both numbers to the correct side
                swap(arr[left], arr[right]);
                left++;
            } else {
                // right is already on the correct side, keep scanning inward
                right--;
            }
        } else {
            // left is already on the correct side, keep scanning inward
            left++;
        }
    }

    // right ended up at the last position that is less than or equal to the pivot,
    // so swap the pivot there to lock it into its final sorted position
    swap(arr[first], arr[right]);
    return right;
}

void QuickSort::quickSort(int first, int last) {
    if (first >= last) {
        // base case: 0 or 1 elements, already sorted
        return;
    }

    // partition moves everything to the correct side and locks the pivot in place
    int pivotIndex = partition(first, last);

    // recurse on the left side (everything smaller than the pivot)
    quickSort(first, pivotIndex - 1);
    // recurse on the right side (everything bigger than the pivot)
    quickSort(pivotIndex + 1, last);
}

void QuickSort::findBrokenRange(int& left, int& right) {
    // Pass 1: find where the sorted order first breaks on each side.
    // Walk from the left until we hit a pair that is out of order.
    left = 0;
    while (left < n - 1 && arr[left] <= arr[left + 1]) {
        left++;
    }

    if (left == n - 1) {
        // the whole array is already sorted, nothing to do
        left = -1;
        right = -1;
        return;
    }

    // walk from the right until we hit a pair that is out of order
    right = n - 1;
    while (right > 0 && arr[right] >= arr[right - 1]) {
        right--;
    }

    // Pass 2: expand the boundaries to capture any displaced values.
    // First find the min and max within the broken region.
    int subMin = arr[left];
    int subMax = arr[left];
    for (int i = left + 1; i <= right; i++) {
        if (arr[i] < subMin) subMin = arr[i];
        if (arr[i] > subMax) subMax = arr[i];
    }

    // expand left if the sorted portion has values bigger than subMin,
    // because those values would need to move into the broken region
    while (left > 0 && arr[left - 1] > subMin) {
        left--;
    }

    // expand right if the sorted portion has values smaller than subMax,
    // because those values would need to move into the broken region
    while (right < n - 1 && arr[right + 1] < subMax) {
        right++;
    }
}

void QuickSort::sort() {
    int left, right;
    findBrokenRange(left, right);

    if (left == -1) {
        // already sorted, nothing to do
        return;
    }

    // only sort the portion that actually needs it
    quickSort(left, right);
}

void QuickSort::sortFull() {
    quickSort(0, n - 1);
}

void QuickSort::display() {
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;
}
