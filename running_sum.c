#include <stdio.h>
#include <stdlib.h>



int* runningSum(int* nums, int numsSize, int* returnSize) {

    *returnSize = numsSize;

    if (numsSize == 0) {
        return NULL;
    }

    int* ans = (int*)malloc(numsSize * sizeof(int));

    if (ans == NULL) {
        *returnSize = 0;
        return NULL;
    }

    ans[0] = nums[0];

    for (int i = 1; i < numsSize; i++) {
        ans[i] = ans[i - 1] + nums[i];
    }

    return ans;
}