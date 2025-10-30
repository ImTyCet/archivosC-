#include <iostream>
using namespace std;

int main () {
 
 int celsius;
 double kelvin, fahrenheit, rankine, reaumur;
 
 cout<<"Ingrese la temperatura en grados celsius: C ";
 cin>>celcius;
 
 kelvin = celcius + 273.15;
 fahrenheit = (celcius * 1.8) + 32;
 rankine = fahrenheit * 1.8;
 reaumur  = culcius * 0.8;
 
 cout<<"La temperatura ingresada en grados celsius convertida es: ";
 cout<<"Grados Fahrenheit: F "<<fahrenheit;
 cout<<"Grados Kelvin : K "<<kelvin;
 cout<<"Grados Rankine: R "<<rankine;
 cout<<"Grados Reaumur: Re "<<reaumur;
 
 return 0;
}
