#include <stdio.h>

int main(void)
{
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) return 0;

    int used[100] = {0};
    int collisions = 0;
    int used_count = 0;

    for (int i = 0; i < n; i++) {
        int k;
        if (scanf("%d", &k) != 1) break;

        int h = k % m;
        if (used[h] == 0) {
            used[h] = 1;
            used_count++;
        } else {
            collisions++;
        }
    }

    printf("collisions=%d used=%d\n", collisions, used_count);

    return 0;
}
