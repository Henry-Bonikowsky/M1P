

function bubbleSort(array):
    # assume unsorted so we enter the loop
    set swapped to true
    set size to length of array

    # keep passing through the array until nothing swaps
    while swapped is true:
        # reset the flag, if nothing swaps this pass we're done
        set swapped to false
        # walk through adjacent pairs up to the unsorted boundary
        loop size - 1 times:
            if array[loop-number] > array[loop-number + 1]:
                # left is bigger than right, swap them
                swap array[loop-number] with array[loop-number + 1]
                # something moved, so we need at least one more pass
                set swapped to true

        # the largest unsorted element bubbled to the end of this pass,
        # so shrink the boundary, no need to check it again
        decrease size by 1


Largest elements bubble to the end, in order of largest to smallest