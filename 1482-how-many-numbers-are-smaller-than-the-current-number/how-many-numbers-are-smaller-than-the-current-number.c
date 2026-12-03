#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    // Frequency array for numbers 0 to 100
    int count[101] = {0};
    
    // Count occurrences of each number
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }
    
    // Compute running sum so count[i] holds the number of elements <= i
    for (int i = 1; i <= 100; i++) {
        count[i] += count[i - 1];
    }
    
    // Allocate memory for the result array
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    
    // Populate the result array
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == 0) {
            result[i] = 0;
        } else {
            // Elements strictly smaller than nums[i] is count[nums[i] - 1]
            result[i] = count[nums[i] - 1];
        }
    }
    
    return result;
}