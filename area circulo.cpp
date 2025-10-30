#include <iostream>
using namespace std;

double area;
double rad;

int calcularArea() {
	
	double PI = 3.14159;
	return area=PI*rad*rad;
	
	
}

int main() {
	
	cout<<"Ingrese el diametro de su circulo.";
	cin>>rad;
	
	rad=rad/2;
	
	calcularArea();
	
	cout<<"El area del circulo es: "<<area<<endl;
	
	return 0;
}
