#include <stdio.h>

int main() {
    int m, n, h, w, rect = 0, sq = 0;
    scanf("%d %d", &m, &n);

    for (h = 1; h <= m; h++) {
        for (w = 1; w <= n; w++) {
            int count = (m - h + 1) * (n - w + 1);
            rect = rect + count;

            if (h == w) {
                sq = sq + count;
            }
        }
    }

    printf("%d %d", rect, sq);
    return 0;
}