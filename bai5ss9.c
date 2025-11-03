#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int count_even = 0, count_odd = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            count_even++;
        else
            count_odd++;
    }

    printf("\ntong so chan: %d\n", count_even);
    printf("tong so le: %d\n", count_odd);

    printf("\nCac so chan trong mang: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    }

    printf("\nCac so le trong mang: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    return 0;
}

