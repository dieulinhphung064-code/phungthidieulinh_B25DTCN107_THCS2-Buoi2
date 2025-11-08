#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    while (1) {
        // Hien thi menu
        printf("\nMenu:\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        // Kiem tra lua chon
        if (choice == 4) {
            printf("Chuong trinh ket thuc!\n");
            break;
        }

        // Nhap hai so
        printf("Nhap so thu nhat: ");
        scanf("%f", &num1);
        printf("Nhap so thu hai: ");
        scanf("%f", &num2);

        // Xu ly theo lua chon
        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Tong hai so la: %.2f\n", result);
                break;
            case 2:
                result = num1 - num2;
                printf("Hieu hai so la: %.2f\n", result);
                break;
            case 3:
                result = num1 * num2;
                printf("Tich hai so la: %.2f\n", result);
                break;
            default:
                printf("Lua chon khong hop le! Vui long thu lai.\n");
                break;
        }
    }

    return 0;
}
