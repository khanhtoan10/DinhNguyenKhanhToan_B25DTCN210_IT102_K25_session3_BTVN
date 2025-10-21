#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Nhap nhiet do (°C): ");
    scanf("%f", &celsius);

    fahrenheit = celsius * 9 / 5 + 32;

    printf("Nhiet do tuong ung theo Fahrenheit là: %.2f°F\n", fahrenheit);
}

