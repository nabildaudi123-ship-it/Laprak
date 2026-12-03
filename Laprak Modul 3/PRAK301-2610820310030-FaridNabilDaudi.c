#include <stdio.h>

int main() {
    
    int a, b, c, save;

        scanf("%d %d %d", &a, &b, &c);

        if (a > b) {
            save = a;
            a = b;
            b = save;
        }

        if (a > c) {
            save = a;
            a = c;
            c = save;
        }

        if (b > c) {
            save = b;
            b = c;
            c = save;
        }

        printf("%d %d %d\n", a, b, c);
        return 0;
    }

    