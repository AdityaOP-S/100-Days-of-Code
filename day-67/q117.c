#include <stdio.h>

int main() {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2 || m < 0 || n < 0) {
        return 0;
    }

    int nums1[m], nums2[n];
    for (int i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }
    for (int j = 0; j < n; j++) {
        scanf("%d", &nums2[j]);
    }

    int merged[m + n];
    int i = 0, j = 0, k = 0;

    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k++] = nums1[i++];
        } else {
            merged[k++] = nums2[j++];
        }
    }

    while (i < m) {
        merged[k++] = nums1[i++];
    }

    while (j < n) {
        merged[k++] = nums2[j++];
    }

    for (int idx = 0; idx < m + n; idx++) {
        if (idx > 0) {
            printf(" ");
        }
        printf("%d", merged[idx]);
    }
    printf("\n");

    return 0;
}
