#include <iostream>
using namespace std;

int main () {
	
	int x=0, num, bas, exp=1, xd, sum=0;
	
	do {
		cout<<"num: ";
		cin>>num;
	} while (num<=0);
	
	xd=num;
	
	while (num>0) {
		
		x++;
		num/=10;
	}
	
	num=xd;
	
	for (int y=1; y<=x; y++) {
		exp=1;
		bas=num%10;
		
		for (int z=0; z<x; z++) {
			
			exp=exp*bas;
			cout<<exp<<endl;
		}
		sum=sum+exp;
		num=num/10;
	}
	
	if (sum==xd) {
		
		cout<<"numero narcisista."<<endl;
	}
	else {
		cout<<"numero no narcisista."<<endl;
	}
	
	return 0;
}
