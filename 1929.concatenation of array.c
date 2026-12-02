 #include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int newSize = numsSize * 2;
    int* answer = malloc(newSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        answer[i] = nums[i];
        answer[i + numsSize] = nums[i];
    }

    *returnSize = newSize;
    return answer;
}  
