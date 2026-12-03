#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int totalSize = 2 * numsSize;
    int* ans = (int*)malloc(totalSize * sizeof(int));
    
    // Always set returnSize so the caller knows the length of the returned array
    *returnSize = totalSize;
    
    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    
    return ans;
}