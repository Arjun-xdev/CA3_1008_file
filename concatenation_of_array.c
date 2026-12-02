#include <stdio.h>
#include <stdlib.h>



int* getConcatenation(int* nums, int numsSize,
                      int* returnSize) {

    *returnSize = numsSize * 2;

    if (numsSize == 0) {
        return NULL;
    }

    int* result = (int*)malloc(*returnSize * sizeof(int));

    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {

        result[i] = nums[i];

        result[i + numsSize] = nums[i];
    }

    return result;
}