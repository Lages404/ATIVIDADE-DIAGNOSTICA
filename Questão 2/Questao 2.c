#include <stdio.h>

int main() {
    float salariobase, valorhora, horastrabalhadas, salariofinal;
    printf("Informe o salario base: ");
    scanf("%f", &salariobase);
    printf("Informe o valor da hora extra: ");
    scanf("%f", &valorhora);
    printf("Informe o numero de horas trabalhadas: ");
    scanf("%f", &horastrabalhadas);    
    salariofinal = salariobase + (valorhora * horastrabalhadas);
    printf("O salario final e: %f\n", salariofinal );

    return 0;
}
