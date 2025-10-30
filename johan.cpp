#include <iostream>
using namespace std;

int main() {
	
    long suma, resta, multiplicacion;
    double num1, num2, division;

    cout << "Introduzca un numero: ";
    cin >> num1;

    cout << "Introduzca un segundo numero: ";
    cin >> num2;
    
    if (num1>num2) {
	

    suma = num1 + num2;
    resta = num1 - num2;
    
    cout << "Suma: " << suma << endl;
    cout << "Resta: " << resta << endl;
	}
    else {
    multiplicacion = num1 * num2;
    division = num1 / num2;

    cout << "Multiplicacion: " << multiplicacion << endl;
    cout << "Division: " << division << endl;
	}

    return 0;
}

