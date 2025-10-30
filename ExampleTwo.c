#include <stdio.h>

int main() {

    int HorasTrabajadas;
    double TarifaHora;
    double Sueldo;

    printf("ingresar las horas trabajadas: ");
    scanf("%d", &HorasTrabajadas);

    printf("ingresar la tarifa por hora: ");
    scanf("%lf", &TarifaHora);

    Sueldo = HorasTrabajadas * TarifaHora;

    printf("su sueldo es: $%.2lf\n", Sueldo);

    return 0;
}
