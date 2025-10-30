#include <iostream>
using namespace std;

int main () {
	
	int x, y, punt=0, rep=1, onecuad=0, twocuad=0, thirdcuad=0, fourcuad=0;
	
	do {
		
		cout<<"Ingresa la cantidad de puntos a tomar en cuenta: ";
		cin>>punt;
		
		
	} while (punt<=0);
	
	while (punt>0 && rep<=punt) {
		
		cout<<"Coordenada x: ";
		cin>>x;
		cout<<"coordenada y: ";
		cin>>y;
		
		if (x>0 && y>0) {
			
			onecuad++;
		}
		else if(x<0 && y>0) {
			
			twocuad++;
		}
		else if (x<0 && y<0) {
			
			thirdcuad++;
		}
		else if (x>0 && y<0) {
			
			fourcuad++;
		}
		
		rep++;
	}
	
	for (int x=1; x<0; x/10);
	
	
	
	cout<<"Primer cuadrante: "<<onecuad<<endl;
	cout<<"Segundo cuadrante: "<<twocuad<<endl;
	cout<<"Tercer cuadrante: "<<thirdcuad<<endl;
	cout<<"Cuarto cuadrante: "<<fourcuad<<endl;
	
	return 0;
}
