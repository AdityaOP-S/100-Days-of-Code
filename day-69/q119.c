#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int *nums = (int *)malloc((size_t)n * sizeof(int));
    if (nums == NULL) {
        return 1;
    }

    int min_val = 0, max_val = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        if (i == 0 || nums[i] < min_val) min_val = nums[i];
        if (i == 0 || nums[i] > max_val) max_val = nums[i];
    }

    int range = max_val - min_val + 1;
    unsigned char *seen = (unsigned char *)calloc((size_t)range, sizeof(unsigned char));
    if (seen == NULL) {
        free(nums);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        int idx = nums[i] - min_val;
        if (seen[idx]) {
            printf("%d\n", nums[i]);
            break;
        }
        seen[idx] = 1;
    }

    free(seen);
    free(nums);
    return 0;
}
