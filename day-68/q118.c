#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int nums[n];
    long long actual_sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        actual_sum += nums[i];
    }

    long long expected_sum = (long long)n * (n + 1) / 2;
    long long missing = expected_sum - actual_sum;

    printf("%lld\n", missing);

    return 0;
}
