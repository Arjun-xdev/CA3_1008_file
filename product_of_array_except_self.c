#include <stdio.h>
#include <stdlib.h>



int* productExceptSelf(int* nums, int numsSize,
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

    int prefix = 1;

    for (int i = 0; i < numsSize; i++) {
        result[i] = prefix;
        prefix *= nums[i];
    }

    int suffix = 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= nums[i];
    }

    return result;
}