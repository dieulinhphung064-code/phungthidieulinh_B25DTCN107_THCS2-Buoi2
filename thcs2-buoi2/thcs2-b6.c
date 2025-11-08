#include <stdio.h>

int main() {
    float number, sum = 0;
    int count = 0;

    // Vong lap nhap so cho den khi nguoi dung nhap 0
    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &number);

        if (number == 0)
            break;

        sum += number;
        count++;
    }

    // Tinh trung binh va xuat ket qua
    if (count > 0) {
        float average = sum / count;
        printf("Tong: %.2f\n", sum);
        printf("Trung binh: %.2f\n", average);
    } else {
        printf("Khong co so nao duoc nhap.\n");
    }

    return 0;
}

