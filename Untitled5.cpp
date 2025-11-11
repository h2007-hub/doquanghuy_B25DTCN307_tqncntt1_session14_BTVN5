#include <stdio.h>

int giaiThua(int n) {
    int i, kq = 1;
    for(i = 1; i <= n; i++) {
        kq = kq * i;
    }
    return kq;
}

int main() {
    int x;
    printf("Nhap so nguyen: ");
    scanf("%d", &x);

    printf("Giai thua cua %d = %d\n", x, giaiThua(x));

    return 0;
}

