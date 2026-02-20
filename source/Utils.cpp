/*
 * Utils.cpp
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Implementation of the swap function and the Timer class declared in Utils.h.
 */

#include "../headers/Utils.h"
#include <iostream>
using namespace std;

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void Timer::start() {
    startTime = chrono::high_resolution_clock::now();
}

void Timer::stop(const string& label) {
    auto endTime = chrono::high_resolution_clock::now();
    auto ms = chrono::duration_cast<chrono::milliseconds>(endTime - startTime).count();
    cout << label << ms << " ms" << endl;
}
