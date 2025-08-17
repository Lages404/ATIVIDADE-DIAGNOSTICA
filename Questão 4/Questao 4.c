#include <stdio.h>

int main() {
    float preco, percentual, desconto, precofinal;
    printf("Informe o preco do produto: ");
    scanf("%f", &preco);
    printf("Informe o percentual de desconto: ");
    scanf("%f", &percentual);
    desconto = preco * (percentual / 100);
    precofinal = preco - desconto;
    printf("O preco final do produto com desconto e: %f\n", precofinal, "reais");

    return 0;
}
