#include <stdio.h>

int main() {
    int so, tong = 0, dem = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &so);
        if (so == 0)
            break;
        tong += so;
        dem++;
    }

    if (dem > 0)
        printf("Tong: %d\nTrung binh: %.1f\n", tong, (float)tong / dem);
    else
        printf("Khong co so nao duoc nhap!\n");

    return 0;
}

