#include <stdio.h>

int main() {
    int n, i;
    int sum = 0;

    // Nhap so luong phan tu
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap cac phan tu cua mang
    printf("Nhap cac so: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Tinh tong cac so le
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            sum += arr[i];
        }
    }

    // Xuat ket qua
    printf("Tong cac so le trong mang la: %d\n", sum);

    return 0;
}


