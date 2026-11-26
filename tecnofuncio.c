
#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double g = 9.81;
    double h1, h2, h3, ma;

    printf("Ingrese la masa (kg: 80-20000): ");
    while (scanf("%lf", &ma) != 1 || ma < 80 || ma > 20000) {
        printf("Masa invalida. Introduzca un numero entre 80 y 20000: ");
        while (getchar() != '\n');
    }

    printf("Ingrese la altura 1 (m: 0-100): ");
    while (scanf("%lf", &h1) != 1 || h1 < 0 || h1 > 100) {
        printf("Altura invalida. Introduzca un numero entre 0 y 100: ");
        while (getchar() != '\n');
    }

    printf("Ingrese la altura 2 (m: 0-100): ");
    while (scanf("%lf", &h2) != 1 || h2 < 0 || h2 > 100) {
        printf("Altura invalida. Introduzca un numero entre 0 y 100: ");
        while (getchar() != '\n');
    }

    printf("Ingrese la altura 3 (m: 0-100): ");
    while (scanf("%lf", &h3) != 1 || h3 < 0 || h3 > 100) {
        printf("Altura invalida. Introduzca un numero entre 0 y 100: ");
        while (getchar() != '\n');
    }

    printf("\nEnergia potencial:\n");

    double ep1 = ma * g * h1;
    double ep2 = ma * g * h2;
    double ep3 = ma * g * h3;

    printf("EP1: %.2f J\n", ep1);
    printf("EP2: %.2f J\n", ep2);
    printf("EP3: %.2f J\n", ep3);

    printf("\nVelocitat:\n");

    double v1 = sqrt(2 * g * h1);
    double v2 = sqrt(2 * g * h2);
    double v3 = sqrt(2 * g * h3);

    printf("V1: %.2f m/s\n", v1);
    printf("V2: %.2f m/s\n", v2);
    printf("V3: %.2f m/s\n", v3);

    printf("\nEnergia cinetica:\n");

    double ec1 = 0.5 * ma * v1 * v1;
    double ec2 = 0.5 * ma * v2 * v2;
    double ec3 = 0.5 * ma * v3 * v3;

    printf("EC1: %.2f J\n", ec1);
    printf("EC2: %.2f J\n", ec2);
    printf("EC3: %.2f J\n", ec3);

    printf("\nEnergia mecanica:\n");

    double em1 = ep1 + ec1;
    double em2 = ep2 + ec2;
    double em3 = ep3 + ec3;

    printf("EM1: %.2f J\n", em1);
    printf("EM2: %.2f J\n", em2);
    printf("EM3: %.2f J\n", em3);

    return 0;
}
