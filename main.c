#include <stdio.h>

int main(void) {
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    /* x + 100 == 0（ゼロ除算）になるケースを弾く */
    if (x == -100) {
        fprintf(stderr, "Error: division by zero\n");
        return 1;
    }

    double ans = 1.0 / ((double)x + 100.0);
    printf("%.15f\n", ans);

    return 0;
}
