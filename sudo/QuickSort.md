

function quickSort(array, first, last):
    if first >= last:
        # base case: 0 or 1 elements, already sorted
        return

    # partition filters everything to the correct side and locks the pivot in place
    set pivot_index to partition(array, first, last)

    # recurse on the left side (everything smaller than pivot)
    quickSort(array, first, pivot_index - 1)
    # recurse on the right side (everything bigger than pivot)
    quickSort(array, pivot_index + 1, last)
    # splits into a tree and locks pivots until no more splits

function partition(array, first, last):
    # pick the first element as the pivot
    set pivot to random element in array
    # L starts just after pivot, R starts at the end
    set left to first + 1
    set right to last

    # keep going until L and R cross each other
    while left <= right:
        if array[left] > pivot:
            # L found a big number on the wrong side
            if array[right] < pivot:
                # R found a small number on the wrong side - swap them
                # this drags both numbers to the correct side in one operation
                swap array[left] with array[right]
                increase left by 1
            else:
                # R is already on the correct side, keep scanning inward
                decrease right by 1
        else:
            # L is already on the correct side, keep scanning inward
            increase left by 1

    # R ended up at the last position that's <= pivot
    # swap pivot there and lock it
    swap array[first] with array[right]
    return right



Instead of sorting the whole array, do two O(n) passes to find the smallest
sub-array that actually needs sorting. Everything outside that range is
already in its correct final position.

function findBrokenRange(array):
    n = length of array

    # --- Pass 1: find the initial broken boundaries
    # walk from the left until we find the first out-of-order pair
    left = 0
    while left < n - 1 and array[left] <= array[left + 1]:
        left = left + 1

    if left == n - 1:
        # whole array is already sorted
        return (-1, -1)

    # walk from the right until we find the first out-of-order pair
    right = n - 1
    while right > 0 and array[right] >= array[right - 1]:
        right = right - 1

    # --- Pass 2: expand boundaries to capture displaced values
    # find the min and max within the broken region
    subMin = min of array[left..right]
    subMax = max of array[left..right]

    # expand left if the sorted portion has values bigger than subMin
    # those values would need to move into the broken region
    while left > 0 and array[left - 1] > subMin:
        left = left - 1

    # expand right if the sorted portion has values smaller than subMax
    # those values would need to move into the broken region
    while right < n - 1 and array[right + 1] < subMax:
        right = right + 1

    return (left, right)


function sort(array):
    (left, right) = findBrokenRange(array)

    if left == -1:
        return  # already sorted, nothing to do

    # only sort the portion that actually needs it
    quickSort(array, left, right)


    # skip the optimization, sort the entire array directly
function sortFull(array):
    quickSort(array, 0, length of array - 1)
