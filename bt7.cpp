#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Nhap so nguyên có 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("Vui long nhap so nguyên có ðúng 4 chu so!\n");
        return 1;
    }

    sum += n % 10;
    sum += (n / 10) % 10;
    sum += (n / 100) % 10;
    sum += n / 1000;

    printf("Tong các chu so là: %d\n", sum);

    return 0;
}

