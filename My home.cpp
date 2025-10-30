#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;

int main () {
	cout<<fixed<<setprecision(2);
	setlocale(LC_ALL, "Spanish");
	string name;
	int tipv, obra, park=0, men, pret, doc, cat, gard=0, year;
	double sald, cuot, cuoti;
	char yes, pis, car;
	
	cout<<"Ingrese su nombre: ";
	getline(cin, name);
	cout<<"Ingrese su numero de documento: ";
	cin>>doc;
	
	if (doc<0) {
		cout<<"Documento invalido.";
		exit (0);
	}
	
	cout<<"Indique su ingreso mensual: ";
	cin>>men;
	
	if (men<2300000 || men>3500000) {
		
		cout<<"Su sueldo esta fuera del rango requerido.";
		exit (0);
	}
	else {}
	
	cout<<"Ingrese su estrato social: ";
	cin>>cat;
	
	if (cat<1 || cat>3) {
		
		cout<<"Su estrato social esta fuera del rango o es invalido.";
		exit (0);
	}
	cout << "Tipo de vivienda                 En obra negra    Acabados sencillos    Acabados especiales\n";
    cout << "De un piso colindante           $75.000.000       $85.000.000           $90.000.000"<<endl;
    cout << "De dos pisos colindante         $85.000.000       $95.000.000           $100.000.000"<<endl;
    cout << "De un piso esquinera            $80.000.000       $90.000.000           $95.000.000"<<endl;
    cout << "De dos pisos esquinera          $90.000.000       $100.000.000          $105.000.000"<<endl<<endl;

	
	cout<<"Existen varias opciones para la los detalles que desea en su vivienda y son los siguientes: "<<endl;
	cout<<"1. Vivienda de un piso colindante."<<endl;
	cout<<"2. Vivienda de dos pisos colindante."<<endl;
	cout<<"3. Vivienda de un piso esquinera."<<endl;
	cout<<"4. Vivienda de dos pisos esquinera."<<endl;
	cout<<"Seleccione su opcion (indiquela con el numero correspondiente): ";
	cin>>tipv;
	cout<<endl;
	
	if (tipv<1 || tipv>4) {
		
		cout<<"Ingrese una categoria valida.";
		exit (0);
	}
	else {}
	
	cout<<"Luego tenemos las opciones para los acabados que desea en su vivienda, son los siguientes:"<<endl;
	cout<<"1. Acabados en obra negra."<<endl;
	cout<<"2. Acabados sencillos."<<endl;
	cout<<"3. Acabados Especiales."<<endl;
	cout<<"Selecciones su opcion (igualmente numerado): ";
	cin>>obra;
	cout<<endl;
	
	if (obra<1 || obra>3) {
		
		cout<<"Ingrese una categoria valida.";
		exit (0);
	}
	else {}
	
	switch (tipv) {
		
		case 1: switch (obra) {
			
			case 1: pret=75000000;
			break;
			
			case 2: pret=85000000;
			break;
			
			case 3: pret=90000000;
			break;
		
		}
		break;
		
		case 2: switch (obra) {
			
			case 1: pret=85000000;
			break;
			
			case 2: pret=95000000;
			break;
			
			case 3: pret=100000000;
			break;
		
		}
		break;
		
		case 3: switch (obra) {
			
			case 1: pret=80000000;
			break;
			
			case 2: pret=90000000;
			break;
			
			case 3: pret=95000000;
			break;
		}
		break;
		
		case 4: switch (obra) {
			
			case 1: pret=90000000;
			break;
			
			case 2: pret=100000000;
			break;
			
			case 3: pret=105000000;
			break;
		}
		break;
	}
	
	if (tipv==3 || tipv==4) {
		
		cout<<"Desea tener un jardin en su vivienda? (y/n): ";
		cin>>yes;
		cout<<endl;
		
		if (yes=='y' || yes=='n') {
			
			if (yes=='y') {
				
				cout<<"De que tamaño desea su jardin?:"<<endl;
				cout<<"1. Pequeño."<<endl;
				cout<<"2. Grande."<<endl;
				cout<<"Selecciona tu opcion (numericamente): ";
				cin>>gard;
				cout<<endl;
				
				if (gard<1 || gard>2) {
				cout<<"Seleccione una opcion valida.";
				exit (0);
				}
			else {}
				
				if (gard==1) {
				pret=pret*1.1;
				}
				else {
				pret=pret*1.15;
				}
			}
			else {}
		}
		else {
		cout<<"Respuesta invalida.";
		exit (0);
		}
		cout<<"Desea tener vista a la piscina?(y/n): ";
		cin>>pis;
		cout<<endl;
		if (pis=='y' || pis=='n') {
				if (pis=='y') {
				pret=pret*1.05;
				}
		else {}
		}
		else {
		cout<<"Seleccione una respuesta valida.";
		exit (0);
		}
	}
	
	cout<<"Desea parqueaderos? (y/n): ";
	cin>>car;
	cout<<endl;
	
	if (car=='y' || car=='n') {
		
		if (car=='y') {
			
			cout<<"Cuantos parqueaderos desea?:"<<endl;
			cout<<"1. Uno."<<endl;
			cout<<"2. Dos."<<endl;
			cout<<"Seleccione su opcion (numericamente): ";
			cin>>park;
			
			if (park==1) {
			pret=pret+3000000;
			} 
			else if (park==2) {
			pret=pret+6000000;
			} 
			else {
			cout << "Seleccione una opcion valida." << endl;
			exit(0);
			}

		}
		else {}
	}
	else {
		cout<<"Seleccione una opcion valida.";
		exit (0);
	}
	cuoti=pret*0.3;
	
	
	if (park==2) {
		
		cuoti=cuoti*0.9;
	}
	else {}
	sald=pret*0.7;
	
	cout<<"A cuantos años desea pagar el saldo restante de la vivienda?:"<<endl;
	cout<<"1. A 5 años."<<endl;
	cout<<"2. A 7 años."<<endl;
	cout<<"3. A 10 años."<<endl;
	cout<<"Seleccione su opcion (por los numeros organizados): ";
	cin>>year;
	cout<<endl;
	
	switch (year) {
		
		case 1: cuot=sald/(5*12);
		break;
		
		case 2: cuot=sald/(7*12);
		break;
		
		case 3: cuot=sald/(10*12);
		break;
		
		default: 
		cout<<"Seleccione una opcion valida.";
		exit (0);
		break;
	}
	
	cout<<"Factura:"<<endl;
	cout<<"Cliente: "<<doc<<endl;
	cout<<"Nombre: "<<name<<endl;
	cout<<"Ingresos mensuales: "<<men<<endl;
	
	switch (tipv) {
		
		case 1: switch (obra) {
			
			case 1: cout<<"Tipo de vivienda: De un piso colindante en obra negra."<<endl;
			break;
			
			case 2: cout<<"Tipo de vivienda: De un piso colindante con acabados sencillos."<<endl;
			break;
			
			case 3: cout<<"Tipo de vivienda: De un piso colindante con acabados especiales."<<endl;
			break;
		
		}
		break;
		
		case 2: switch (obra) {
			
			case 1: cout<<"Tipo de vivienda: De dos pisos colindante en obra negra."<<endl;
			break;
			
			case 2: cout<<"Tipo de vivienda: De dos pisos colindante con acabados sencillos."<<endl;
			break;
			
			case 3: cout<<"Tipo de vivienda: De dos pisos colindante con acabados especiales."<<endl;
			break;
		
		}
		break;
		
		case 3: switch (obra) {
			
			case 1: cout<<"Tipo de vivienda: De un piso esquinera en obra negra."<<endl;
			break;
			
			case 2: cout<<"Tipo de vivienda: De un piso esquinera con acabados sencillos."<<endl;
			break;
			
			case 3: cout<<"Tipo de vivienda: De un piso esquinera con acabados especiales."<<endl;
			break;
		}
		break;
		
		case 4: switch (obra) {
			
			case 1: cout<<"Tipo de vivienda: De dos pisos esquinera en obra negra."<<endl;
			break;
			
			case 2: cout<<"Tipo de vivienda: De dos pisos esquinera con acabados sencillos."<<endl;
			break;
			
			case 3: cout<<"Tipo de vivienda: De dos pisos esquinera con acabados especiales."<<endl;
			break;
		}
		break;
	}
	
	if (yes=='y') {
			
		if (gard==1) {
		cout<<"Jardin: Pequeño."<<endl;
		}
		else {
		cout<<"Jardin: Grande."<<endl;
		}
	}
	else {
		cout<<"Jardin: no aplica."<<endl;
	}
	
	if (pis=='y') {
		cout<<"Vista a la piscina: Si."<<endl;
		}
		else {
		cout<<"Vista a la piscina: No."<<endl;
	}
	
	if (car=='y') {
			
		if (park==1) {
		cout<<"Parqueadero: Un parqueadero."<<endl;
		}
		else {
		cout<<"Parqueadero: Dos parqueaderos."<<endl;
		}
	}
	else {
	cout<<"Parqueadero: Sin parqueadero."<<endl;
	}
	cout<<"Precio de venta de la vivienda: "<<pret<<endl;
	cout<<"Cuota inicial: "<<cuoti<<endl;
	cout<<"Saldo: "<<sald<<endl;
	cout<<"Valor de Cuota mensual: "<<cuot<<endl;
	
	switch (year) {
		
		case 1: cout<<"Años seleccionados: 5"<<endl;
		break;
		
		case 2: cout<<"Años seleccionados: 7"<<endl;
		break;
		
		case 3: cout<<"Años seleccionados: 10"<<endl;
		break;
	}

	 
	return 0;
}
