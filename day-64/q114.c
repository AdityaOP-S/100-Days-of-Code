#include <stdio.h>
#include <string.h>

int main() {
    char s[1005];
    if (scanf("%1004s", s) != 1) {
        return 0;
    }

    int last_idx[256];
    for (int i = 0; i < 256; i++) {
        last_idx[i] = -1;
    }

    int max_len = 0;
    int left = 0;
    int n = (int)strlen(s);

    for (int right = 0; right < n; right++) {
        unsigned char ch = (unsigned char)s[right];
        if (last_idx[ch] >= left) {
            left = last_idx[ch] + 1;
        }
        last_idx[ch] = right;

        int curr_len = right - left + 1;
        if (curr_len > max_len) {
            max_len = curr_len;
        }
    }

    printf("%d\n", max_len);

    return 0;
}
