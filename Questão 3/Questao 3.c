#include <stdio.h>

int main() {
    float pi = 3.14, raio, perimetro, area;
    printf("Informe o raio do circulo: ");
    scanf("%f", &raio);
    perimetro = 2 * pi * raio;
    area = pi * raio * raio;
    printf("O perimetro do circulo e: %f\n", perimetro);
    printf("A area do circulo e: %f\n", area);
    return 0;
}
