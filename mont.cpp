#include <iostream>
using namespace std;

int main() {
	
	long mont;
	
	cout<<"Ingrese el monto de su compra: ";
	cin>>mont;
	
	if (mont<=0) {
		cout<<"Ingrese un monto valido.";
		exit(0);
	}
	
	if (mont<50000) {
			
	}
	else if (50000<=mont && mont<=100000) {
	
		mont=mont*0.95;
	}
	else if (100000<mont && mont<=700000) {
		mont=mont*0.89;
	}
	else if (700000<mont && mont<=1500000) {
		mont=mont*0.82;
	}
	else {
		mont=mont*0.75;
	}
	cout<<"Su dinero descontado es :"<<mont;
	
	return 0;
	
}
