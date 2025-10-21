#include <stdio.h>
int main() {
    int number;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);

    if (number < 1000 || number > 9999) {
        printf("So nhap vao khong phai la so co 4 chu so.\n");
        return 1;
    }

    int digit1 = number % 10;
    int digit2 = (number / 10) % 10;
    int digit3 = (number / 100) % 10;
    int digit4 = number / 1000;

    printf("So nghich dao la: %d%d%d%d\n", digit1, digit2, digit3, digit4);

    return 0;
}

