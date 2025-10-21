#include <stdio.h>

int main() {
    float day, chieuCao, dienTich;

    printf("Nhap do dài canh day (cm): ");
    scanf("%f", &day);

    printf("Nhap chieu cao (cm): ");
    scanf("%f", &chieuCao);

    dienTich = 0.5 * day * chieuCao;

    printf("Dien tích tam giác là: %.2f cm²\n", dienTich);
}
