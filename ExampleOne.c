#include <stdio.h>

int main() {
    int HorasTrabajadas;
    double CostoHora;
    double Sueldo;
    
    printf("ingrese las horas de trabajo: ");
    scanf("%i", &HorasTrabajadas);
    
    printf("ingrese el costo por horas: ");
    scanf("%lf", &CostoHora);
    
    Sueldo = CostoHora * HorasTrabajadas;
    
    printf("el sueldo es: %.2lf\n", Sueldo);
    
    return 0;
}