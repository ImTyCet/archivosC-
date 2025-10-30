#include <iostream>
using namespace std;

void menu() {
	
	cout<<"Bienvenido a la FashionStore!!"<<endl;
	cout<<"Que desea ordenar?"<<endl;
}

void prenda(int &op) {
	
	do {
		cout<<"Que prenda desea?:"<<endl;
		cout<<"1. Pantalon."<<endl;
		cout<<"2. Sueter."<<endl;
		cout<<"3. Buzo."<<endl;
		cout<<"4. camisa."<<endl;
		cin>>op;
		
	}while(op<1 || op>4);
	
	
}
void color(int& op) {
	
	do {
		cout<<"Escoger color de la prenda:"<<endl;
		cout<<"1. Rojo"<<endl;
		cout<<"2. Azul"<<endl;
		cout<<"3. Amarillo"<<endl;
		cout<<"4. Blanco"<<endl;
		cin>>op;
		
	}while(op<1 || op>4);
	
}
void talla(int &op) {
	
	do {
		cout<<"Escoger la talla de la prenda:"<<endl;
		cout<<"1. S"<<endl;
		cout<<"2. M"<<endl;
		cout<<"3. L"<<endl;
		cout<<"4. XL"<<endl;
		cin>>op;	
		
	}while(op<1 || op>4);
}
void mostrar(int* op) {
	
	switch (*op) {
		
		case 1: cout<<"Usted selecciono un Pantalon"; break;
		case 2: cout<<"Usted selecciono un Sueter"; break;
		case 3: cout<<"Usted selecciono un Buzo"; break;
		case 4: cout<<"Usted selecciono una Camisa"; break;
 		
	}
	cout<<endl;
	op++;
	switch (*op) {
		
		case 1: cout<<"Usted selecciono el color Rojo"; break;
		case 2: cout<<"Usted selecciono el color Azul"; break;
		case 3: cout<<"Usted selecciono el color Amarillo"; break;
		case 4: cout<<"Usted selecciono el color Blanco"; break;
 		
	}
	cout<<endl;
	op++;
	switch (*op) {
		
		case 1: cout<<"Usted selecciono la talla S"; break;
		case 2: cout<<"Usted selecciono la talla M"; break;
		case 3: cout<<"Usted selecciono la talla L"; break;
		case 4: cout<<"Usted selecciono la talla XL"; break;
 		
	}
}


int main() {
	
	char con;
	int op[3];
	
	menu();
	
	do {
		
		prenda(op[0]);
		color(op[1]);
		talla(op[2]);
		mostrar(op);
		
		cout<<"\nDesea comprar algo mas? (y/n).";
		cin>>con;
		
		system("cls");
		
	}while(con=='y');
	
	return 0;
}
