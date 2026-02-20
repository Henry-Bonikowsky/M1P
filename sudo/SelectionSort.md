
function selectionSort(array):
    set n to length of array

    # each pass locks one more element into its final position
    loop n times:
        # the current slot is the next position to fill
        set current_index to loop-number
        # assume the current slot holds the smallest for now
        set smallest_index to current_index

        # scan everything to the right to find the actual smallest
        loop from (current_index + 1) to n:
            if array[loop-number] < array[smallest_index]:
                # found something smaller, remember its position
                set smallest_index to loop-number

        # place the smallest element into the current slot,
        # the element that was there gets moved to the gap
        swap array[current_index] with array[smallest_index]

