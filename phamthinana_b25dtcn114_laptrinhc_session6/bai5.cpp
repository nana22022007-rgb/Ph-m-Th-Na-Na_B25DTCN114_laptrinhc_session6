#include <stdio.h>

int main() {
    for (int n = 1; n <= 9; n++) {
        printf("\nBang cuu chuong %d:\n", n);
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %2d\n", n, i, n * i);
        }
    }

    return 0;
}

