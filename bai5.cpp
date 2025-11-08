#include <stdio.h>

int main() {
    int chon;
    float a, b;

    do {
        printf("Menu:\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        if (chon == 4) {
            printf("Chuong trinh ket thuc!\n");
            break;
        }

        printf("Nhap so thu nhat: ");
        scanf("%f", &a);
        printf("Nhap so thu hai: ");
        scanf("%f", &b);

        switch (chon) {
            case 1:
                printf("Tong hai so la: %.2f\n", a + b);
                break;
            case 2:
                printf("Hieu hai so la: %.2f\n", a - b);
                break;
            case 3:
                printf("Tich hai so la: %.2f\n", a * b);
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 4);

    return 0;
}

