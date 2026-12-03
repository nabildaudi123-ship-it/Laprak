#include <stdio.h>

int main(void) {
    int pertama, kedua, langkah, jumlah;

    scanf("%d %d", &pertama, &kedua);

    if (pertama < kedua) {
        langkah = 1;
        jumlah = kedua - pertama;
    } else {
        langkah = -1;
        jumlah = pertama - kedua;
    }

    for (int i = 0; i <= jumlah; i++) {
        if (i > 0) {
            printf(" - ");
        }

        printf("%d %d", pertama, kedua);

        if (i < jumlah) {
            pertama += langkah;
            kedua -= langkah;
        }
    }

    printf("\n");
    return 0;
    }
