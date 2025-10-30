#include <iostream>
#include <windows.h>
#include <cstdlib>
using namespace std;

int main () {
	
	for (int hour=0; hour<24; hour++) {
		
		for (int min=0; min<60; min++) {
			
			for (int sec=0; sec<60; sec++) {
				
				cout<<hour<<":"<<min<<":"<<sec<<endl;
				Sleep(1000);
				system("cls");
				
			}
		}
	}
	return 0;
}
