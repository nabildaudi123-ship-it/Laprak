#include <stdio.h>

int main(void) {
    int batas;

    scanf("%d", &batas);

    for (int angka = 1; angka <= batas; angka++) {
        if (angka % 2 != 0) {
            printf("%d ", angka);
        }
    }

    printf("\n");

    for (int angka = batas; angka >= 2; angka--) {
        if (angka % 2 == 0) {
            printf("%d ", angka);
        }
    }

    printf("\n");
    return 0;
    }       