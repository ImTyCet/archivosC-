#include <iostream>
using namespace std;

int main () {
	
	int x, d=0;
	
	cout<<"numero: ";
	cin>>x;
	
	for (int y=1; y<=x; y++) {
		
		if (x%y==0) {
			
			cout<<x/y<<endl;
			d++;
		}
		
	}
	return 0;
	
	
}
