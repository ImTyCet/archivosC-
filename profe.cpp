#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
	
	int M, N;
	double seg, proy, exam, def;
	double sumdef=0, promgrup;
	
	cout<<"Cantidad de grupos o de asignaturas del docente: ";
	cin>>N;
	
	for (int g=1; g<=N; g++) {
		
		sumdef=0;
		cout<<"Procesando notas del grupo # "<<g<<endl;
		cout<<"Cantidad de estudiantes matriculados: ";
		cin>>M;
		
		for (int e=1; e<=M; e++) {
			
			cout<<"Ingrese las notas del estudiante #"<<e<<endl;
			cout<<"Nota de actividades de seguimiento: ";
			cin>>seg;
			cout<<"Nota del proyecto: ";
			cin>>proy;
			cout<<"Nota del examen: ";
			cin>>exam;
			
			def=(seg*0.2)+(proy*0.25)+(exam*0.55);
			cout<<"Definitiva: "<<def<<endl;
			
			sumdef+=def;
			
		}
		
		promgrup=sumdef/M;
		
		cout<<"Promedio del grupo #"<<g<<" : "<<promgrup<<endl;
		system("pause");
		system("cls");
	}
	return 0;
}
