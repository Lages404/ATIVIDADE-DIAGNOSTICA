#include <stdio.h>

int main() {
  float celsius, conversao;
printf("Informe a temperatura em graus celsius:");
    scanf("%f", &celsius);

    conversao = (celsius * 9 / 5) + 32;
 printf("A temperatura em graus fahrenheit e: %f\n", conversao);
    return 0;
}