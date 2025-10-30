#include <iostream>
#include <iomanip>
using namespace std;

int main () {
	
	int repp=0, N, z=0, repc=0;
	double dos=0, maxo=0, maxt=0;
	
	cout<<"Ingrese el numero de estudiantes que desea comprobar: ";
	cin>>N;
	
	string name[N];
	double notas[N][2];
	
	for (int x=0; x<N; x++) {
		
		cout<<"Ingrese su nombre: ";
		fflush(stdin);
		getline (cin, name[x]);
		
		cout<<"Ingrese su nota final de Logica y Programacion: ";
		cin>>notas[x][0];
				
		cout<<"Ingrese su nota final de Calculo: ";
		cin>>notas[x][1];
		
		if (maxo < notas[x][0]) {
		maxo = notas[x][0];
		}
		if (maxt < notas[x][1]) {
		maxt = notas[x][1];
		}
		
		if (notas[x][0]<3 && notas[x][1]<3) {
			dos++;
		}
		if (notas[x][0]<3) {
			repp++;
		}
		if (notas[x][1]<3) {
			repc++;
		}
		
		z++;
	}
	cout<<"La cantidad siguiente perdieron las asignaturas: "<<endl;
	cout<<"Programacion: "<<repp<<endl;
	cout<<"Calculo: "<<repc<<endl;
	cout<<"Porcentaje de estudiantes que reprobaron las dos asignaturas: "<<(dos/N)*100<<endl;
	cout<<endl<<setw(40)<<"Listado de estuiantes aprobados:"<<endl;
	for (int x=0; x<N; x++)  {
		
		if (notas[x][0]>3 && notas[x][1]>3) {
			
			cout<<setw(30)<<name[x]<<endl;
		}
	} 
	cout<<endl<<"Maxima nota de las materias:"<<endl;
	cout<<"Programacion: "<<maxo<<endl;
	cout<<"Calculo: "<<maxt<<endl;
	
	return 0;
}
