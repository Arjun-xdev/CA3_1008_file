#include <stdio.h>
#include <stdlib.h>
#include <string.h>



char** fizzBuzz(int n, int* returnSize) {

    char** ans = (char**)malloc(n * sizeof(char*));

    if (ans == NULL && n > 0) {
        *returnSize = 0;
        return NULL;
    }

    *returnSize = n;

    for (int i = 1; i <= n; i++) {

        ans[i - 1] = (char*)malloc(9 * sizeof(char));

        if (ans[i - 1] == NULL) {
            for (int j = 0; j < i - 1; j++) {
                free(ans[j]);
            }

            free(ans);
            *returnSize = 0;
            return NULL;
        }

        if (i % 15 == 0) {
            strcpy(ans[i - 1], "FizzBuzz");
        }
        else if (i % 3 == 0) {
            strcpy(ans[i - 1], "Fizz");
        }
        else if (i % 5 == 0) {
            strcpy(ans[i - 1], "Buzz");
        }
        else {
            sprintf(ans[i - 1], "%d", i);
        }
    }

    return ans;
}