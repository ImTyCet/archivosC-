#include <iostream>
using namespace std;
int main(){
	
	int cantkm, vehiculo, base, cantpagar, kmadicional, cantpagar2, bloques,falta, sobra; 
	double conversion;
	
	cout<<"Base dejada: ";
	cin>>base;
		if (base<0){
			cout<<"Error";
			exit (0);
		}
	cout<<"Seleccione el tipo de vehiculo:"<<endl;
	cout<<"1. Moto"<<endl;
	cout<<"2. Auto"<<endl;
	cout<<"3. Lancha o yate"<<endl;
	cin>>vehiculo;
	
		if (vehiculo<1||vehiculo>3){
		 cout<<"Error";
			exit(0);
		}
	cout<<"Kilometros recorridos: ";
	cin>>cantkm;
		

			

		
	
	switch (vehiculo){
		
		case 1:
			if (cantkm<50) {
				cantpagar=30000;
			}
			else if (cantkm>=50&&cantkm<=100){
				cantpagar=60000;
			}
			else {
				kmadicional=(cantkm-100)*500;
				cantpagar=60000+kmadicional;
			}
		break;
		
		case 2:
			if (cantkm<70){
				cantpagar=50000;
			}
			else if (cantkm>=70&&cantkm<=110){
				cantpagar=90000;
			}
			else if (cantkm>110&&cantkm<200){
				cantpagar=150000;
			}
			else {
				kmadicional=(cantkm-200)*3000;
				cantpagar=150000+kmadicional;
			}
		break;
		case 3:
			conversion = cantkm / 1.85;
        	bloques = conversion/10;
        	cantpagar = bloques * 105000;
        break;
		}
		
		

	if (cantpagar>base){
	 	falta=cantpagar-base;
	 	cout<<"Faltan: "<<falta<<endl;
	 }
	else if (cantpagar<base){
	 	sobra=base-cantpagar;
	 	cout<<"Sobran: "<<sobra<<endl;
	 }
	else if (cantpagar==base){
	 	
	 	cout<<"Pago completado";
	}
			
	return 0;
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
