#include <iostream>
using namespace std;

int main () {
	
	int M;
	
	cout<<"ingrese la cantidad de elementos que desea en los vectores: ";
	cin>>M;
	
	double A[M], B[M], C[M], D[M];
	
	for (int x=0; x<M; x++) {
		
		cout<<"Datos de los vectores:"<<endl;
		cout<<"Ingrese el valor de la posicion ["<<x<<"]"<<endl;
		cout<<"Valor vector A: ";
		cin>>A[x];
		cout<<endl<<"Valor vector B: ";
		cin>>B[x];
		cout<<endl<<"Valor del vector C: ";
		cin>>C[x];
		cout<<endl;
		
		D[x]=A[x]+B[x]+C[x];
	}
	cout<<"El vector resultante fue:"<<endl;
	
	for (int x=0; x<M; x++) {
		
		cout<<"["<<D[x]<<"]";
	}
	
	return 0;
}
