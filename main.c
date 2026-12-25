#include <stdio.h>

int main(void) {
    int x;

    if (scanf("%d", &x) != 1) {
        return 0;
    }

    double ans = 1.0 / ((double)x + 100.0);
    printf("%.15f\n", ans);

    return 0;
}
