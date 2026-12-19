#include <stdio.h>
#include <stdlib.h>

int main() {
    int na = 8, nb = 8;
    double a[8], b[8], d[16];
    int i, k = 0, minus = -1, take_a;

    for (i = 0; i < na; i++) {
        a[i] = (double)(rand() % 21 - 10);
    }
    for (i = 0; i < nb; i++) {
        b[i] = (double)(rand() % 21 - 10);
    }

    for (i = 0; i < nb; i++) {
        if (b[i] < 0) {
            minus = i;
        }
    }

    if (minus != -1) {
        for (i = minus + 1; i < nb; i++) {
            d[k] = b[i];
            k++;
        }
    }

    take_a = na < 5 ? na : 5;
    for (i = 0; i < take_a; i++) {
        d[k] = a[i];
        k++;
    }

    printf("a: ");
    for (i = 0; i < na; i++) printf("%.1f ", a[i]);
    printf("\nb: ");
    for (i = 0; i < nb; i++) printf("%.1f ", b[i]);
    printf("\nd: ");
    for (i = 0; i < k; i++) printf("%.1f ", d[i]);
    printf("\n");

    return 0;
}