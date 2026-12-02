 #include <stdio.h>
#include <stdlib.h>


int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}



int** threeSum(int* nums, int numsSize,
               int* returnSize, int** returnColumnSizes) {

    *returnSize = 0;
    *returnColumnSizes = NULL;

    if (numsSize < 3 || nums == NULL) {
        return NULL;
    }

    
    qsort(nums, numsSize, sizeof(int), compare);

   
    int capacity = numsSize * (numsSize - 1) / 2;

    int** result = malloc(capacity * sizeof(int*));

    if (result == NULL) {
        return NULL;
    }

    *returnColumnSizes = malloc(capacity * sizeof(int));

    if (*returnColumnSizes == NULL) {
        free(result);
        return NULL;
    }

   
    for (int i = 0; i < numsSize - 2; i++) {

        
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {

            long long sum = (long long)nums[i]
                          + nums[left] + nums[right];

            if (sum == 0) {

                result[*returnSize] = malloc(3 * sizeof(int));

                if (result[*returnSize] == NULL) {
                    for (int k = 0; k < *returnSize; k++) {
                        free(result[k]);
                    }

                    free(result);
                    free(*returnColumnSizes);

                    *returnSize = 0;
                    *returnColumnSizes = NULL;
                    return NULL;
                }

                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[left];
                result[*returnSize][2] = nums[right];

                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;

                left++;
                right--;

                /* Skip duplicate left values */
                while (left < right &&
                       nums[left] == nums[left - 1]) {
                    left++;
                }

                
                while (left < right &&
                       nums[right] == nums[right + 1]) {
                    right--;
                }
            }

            else if (sum < 0) {
                left++;
            }

            else {
                right--;
            }
        }
    }

    return result;
}