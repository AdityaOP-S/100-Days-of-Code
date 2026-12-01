#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);

    long long total_sum = n * (n + 1) / 2;
    long long root = (long long)sqrt((double)total_sum);

    if (root * root == total_sum) {
        printf("%lld\n", root);
    } else {
        printf("-1\n");
    }

    return 0;
}
