#include <stdbool.h>
#include <stdlib.h>

// Comparator function for qsort
int compare(const void* a, const void* b) {
    int int_a = *(int*)a;
    int int_b = *(int*)b;
    return (int_a > int_b) - (int_a < int_b); // Avoids integer overflow
}

bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize <= 1) return false;

    // Sort the array in ascending order
    qsort(nums, numsSize, sizeof(int), compare);

    // Check adjacent elements for duplicates
    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }

    return false;
}