#include <stdio.h>
#include <math.h>

int main() {
    double r, chuVi, dienTich;

    printf("Nhap bán kính hinh tron (r): ");
    scanf("%lf", &r);

    chuVi = 2 * M_PI * r;
    dienTich = M_PI * r * r;

    printf("Chu vi hinh tron là: %.2f\n", chuVi);
    printf("Dien tích hinh tron là: %.2f\n", dienTich);
}

