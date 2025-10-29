#include <stdio.h>

int main() {
    int a, b, gcd, lcm, tempA, tempB;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Loi: Chi nhap so nguyen duong!\n");
        return 1; 
    }
    tempA = a;
    tempB = b;

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    gcd = a;

    lcm = (tempA * tempB) / gcd;

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", tempA, tempB, lcm);

    return 0;
}

