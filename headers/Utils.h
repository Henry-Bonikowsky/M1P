/*
 * Utils.h
 * Author: Henry Bonikowsky
 * CS273 Module Project 1
 *
 * Shared utility functions and classes used across all sorting implementations.
 * Contains a basic swap function and a Timer class for benchmarking sorts.
 */

#ifndef UTILS_H
#define UTILS_H

#include <chrono>
#include <string>

/*
* @brief Swaps two integers in place by reference.
* @param a first integer reference.
* @param b second integer reference.
* @pre a and b must be valid integer references.
* @post the values of a and b have been exchanged.
*/
void swap(int& a, int& b);

/*
* @brief A simple stopwatch for measuring how long a sorting algorithm takes
* to run. Call start() before the sort and stop() after it finishes.
*/
class Timer {
private:
    std::chrono::high_resolution_clock::time_point startTime;

public:
/*
* @brief Records the current time so we can measure from this point.
* @pre none.
* @post startTime is set to the current clock value.
*/
    void start();

/*
* @brief Calculates how much time has passed since start() was called and
* prints the result to the console with the given label in front.
* @param label a string that gets printed before the time value.
* @pre start() must have been called before this.
* @post the elapsed time is printed to cout.
*/
    void stop(const std::string& label);
};

#endif
