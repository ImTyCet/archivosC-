#include <iostream>
using namespace std;

int main()
{
    int dinero_1, dinero_2, dinero_3, dinero_total;
    float porc_1, porc_2, porc_3;
    
    cout << "Ingrese el dinero de la persona 1: ";
    cin >> dinero_1;
    cout << "Ingrese el dinero de la persona 2: ";
    cin >> dinero_2;
    cout << "Ingrese el dinero de la persona 3: ";
    cin >> dinero_3;
    
    dinero_total = dinero_1 + dinero_2 + dinero_3;
    
    porc_1 = (dinero_1 * 100.0) / dinero_total;
    porc_2 = (dinero_2 * 100.0) / dinero_total;
    porc_3 = (dinero_3 * 100.0) / dinero_total;
    
    cout << "El dinero total es: " << dinero_total << endl;
    cout << "Porcentaje de dinero de la persona 1: " << porc_1 << "%" << endl;
    cout << "Porcentaje de dinero de la persona 2: " << porc_2 << "%" << endl;
    cout << "Porcentaje de dinero de la persona 3: " << porc_3 << "%" << endl;

    system("pause");
    return 0; 
}

