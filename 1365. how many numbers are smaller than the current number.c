/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) 
  {
    int* answer = malloc(numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        answer[i] = 0;

        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                answer[i]++;
            }
        }
    }

    *returnSize = numsSize;
    return answer;
}  
