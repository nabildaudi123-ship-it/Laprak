#include <stdio.h>

int main(void) {
    int kelipatan;
    char simbol;
    
        scanf("%d", &kelipatan);
        scanf(" %c", &simbol);

    if (kelipatan <= 0) {
        printf("Kelipatan harus lebih dari 0\n");
    } else {
        for (int angka = 1; angka <= 50; angka++) {
            if (angka % kelipatan == 0) {
                printf("%c ", simbol);
            } else {
                printf("%d ", angka);
            }
        }
        printf("\n");
    }

    return 0;
}
