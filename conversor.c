#include <stdio.h>

int main(){
    const double GTQ_TO_USD = 0.128;   // 1 Quetzal = 0.128 USD
    const double GTQ_TO_EUR = 0.117;   // 1 Quetzal = 0.117 EUR
    const double USD_TO_GTQ = 7.80;    // 1 USD = 7.80 GTQ
    const double USD_TO_EUR = 0.92;    // 1 USD = 0.92 EUR
    const double EUR_TO_GTQ = 8.55;    // 1 EUR = 8.55 GTQ
    const double EUR_TO_USD = 1.09;    // 1 EUR = 1.09 USD

    int opcion;
    double cantidad, resultado;

    printf("=================================\n");
    printf("   CONVERSOR DE MONEDAS EN C\n");
    printf("=================================\n");
    printf("1. Quetzales a Dolares\n");
    printf("2. Quetzales a Euros\n");
    printf("3. Dolares a Quetzales\n");
    printf("4. Dolares a Euros\n");
    printf("5. Euros a Quetzales\n");
    printf("6. Euros a Dolares\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    printf("Ingrese la cantidad a convertir: ");
    scanf("%lf", &cantidad);

    switch(opcion) {
        case 1:
            resultado = cantidad * GTQ_TO_USD;
            printf("Resultado: %.2lf USD\n", resultado);
            break;
        case 2:
            resultado = cantidad * GTQ_TO_EUR;
            printf("Resultado: %.2lf EUR\n", resultado);
            break;
        case 3:
            resultado = cantidad * USD_TO_GTQ;
            printf("Resultado: %.2lf GTQ\n", resultado);
            break;
        case 4:
            resultado = cantidad * USD_TO_EUR;
            printf("Resultado: %.2lf EUR\n", resultado);
            break;
        case 5:
            resultado = cantidad * EUR_TO_GTQ;
            printf("Resultado: %.2lf GTQ\n", resultado);
            break;
        case 6:
            resultado = cantidad * EUR_TO_USD;
            printf("Resultado: %.2lf USD\n", resultado);
            break;
        default:
            printf("Opcion invalida.\n");
    }

    return 0;
}