int findNumbers(int* nums, int numsSize) {
 
    int evenDigitCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int number = nums[i];
        int digits = 0;

        while (number > 0) {
            digits++;
            number /= 10;
        }

        if (digits % 2 == 0) {
            evenDigitCount++;
        }
    }

    return evenDigitCount;
}   
