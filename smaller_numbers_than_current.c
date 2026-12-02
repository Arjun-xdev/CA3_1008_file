#include <stdio.h>
#include <stdlib.h>



int* smallerNumbersThanCurrent(int* nums, int numsSize,
                               int* returnSize) {

    *returnSize = numsSize;

    if (numsSize == 0) {
        return NULL;
    }

    int* result = (int*)malloc(numsSize * sizeof(int));

    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {

        int count = 0;

        for (int j = 0; j < numsSize; j++) {

            if (nums[j] < nums[i]) {
                count++;
            }
        }

        result[i] = count;
    }

    return result;
}