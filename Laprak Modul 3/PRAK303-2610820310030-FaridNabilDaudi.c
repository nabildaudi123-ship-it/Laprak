#include <stdio.h>

int main() {
    int angka;
    
        scanf("%d", &angka);

        if (angka > 0) {
            printf("positif\n");
        } else if (angka < 0) {
            printf("negatif\n");
        } else {
            printf("nol\n");
        }
        return 0;
    }

