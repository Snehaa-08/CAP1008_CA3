void moveZeroes(int* nums, int numsSize) {
    int nextPosition = 0;

    // Copy each nonzero number to the next available position.
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[nextPosition] = nums[i];
            nextPosition++;
        }
    }

    // Fill the remaining positions with zeroes.
    while (nextPosition < numsSize) {
        nums[nextPosition] = 0;
        nextPosition++;
    }
}
