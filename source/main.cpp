/*
 * main.cpp
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Prompts the user for a sequence of numbers, makes copies of the sequence,
 * and passes each copy to a different sorting algorithm. The user can choose
 * whether to see the sorted output or the time each algorithm took.
 */

#include "../headers/SelectionSort.h"
#include "../headers/BubbleSort.h"
#include "../headers/QuickSort.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    // ask the user how many numbers and whether to type them or randomize
    int size;
    cout << "How many numbers? ";
    cin >> size;

    int input;
    cout << "(1) Enter your own, (2) random, or (3) mostly sorted? ";
    cin >> input;

    int* data = new int[size];
    if (input == 1) {
        cout << "Enter " << size << " numbers: ";
        for (int i = 0; i < size; i++) {
            cin >> data[i];
        }
    } else if (input == 2) {
        for (int i = 0; i < size; i++) {
            data[i] = rand() % size + 1;
        }
    } else {
        // build 1 through size in order, then do a few random swaps
        for (int i = 0; i < size; i++) {
            data[i] = i + 1;
        }
        int swaps = 5;
        for (int i = 0; i < swaps; i++) {
            int a = rand() % size;
            int b = rand() % size;
            swap(data[a], data[b]);
        }
    }

    // ask if they want timing or sorted output
    int mode;
    cout << "Show (1) times or (2) sorted results? ";
    cin >> mode;

    // copy arrays so each sort gets the same input
    int* bubbleData = new int[size];
    int* selectionData = new int[size];
    int* quickData = new int[size];
    int* quickNoOptData = new int[size];
    for (int i = 0; i < size; i++) {
        bubbleData[i] = data[i];
        selectionData[i] = data[i];
        quickData[i] = data[i];
        quickNoOptData[i] = data[i];
    }

    cout << endl;

    Timer timer;

    // bubble sort
    timer.start();
    BubbleSort bubble(bubbleData, size);
    bubble.sort();
    if (mode == 1) {
        timer.stop("Bubble Sort:                  ");
    } else {
        cout << "Bubble Sort:                  ";
        bubble.display();
    }

    // selection sort
    timer.start();
    SelectionSort selection(selectionData, size);
    selection.sort();
    if (mode == 1) {
        timer.stop("Selection Sort:               ");
    } else {
        cout << "Selection Sort:               ";
        selection.display();
    }

    // quick sort with optimization
    timer.start();
    QuickSort quick(quickData, size);
    quick.sort();
    if (mode == 1) {
        timer.stop("Quick Sort (optimized):       ");
    } else {
        cout << "Quick Sort (optimized):       ";
        quick.display();
    }

    // quick sort without optimization
    timer.start();
    QuickSort quickNoOpt(quickNoOptData, size);
    quickNoOpt.sortFull();
    if (mode == 1) {
        timer.stop("Quick Sort (no optimization): ");
    } else {
        cout << "Quick Sort (no optimization): ";
        quickNoOpt.display();
    }

    delete[] data;
    delete[] bubbleData;
    delete[] selectionData;
    delete[] quickData;
    delete[] quickNoOptData;

    return 0;
}
