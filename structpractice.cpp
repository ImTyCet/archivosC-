// Created by andre on 10/28/2025.
#include <iostream>
using namespace std;

struct producto {

    string name;
    int price;
    int cant;
};

void recibir (producto &n) {

    cout<<"Ingrese el nombre del producto: ";
    cin>>n.name;
    cout<<"Ingrese el numero del productos en stock: ";
    cin>>n.cant;
    cout<<"Ingrese el precio del producto: ";
    cin>>n.price;

}
void Mostrar (const producto &n) {

    cout<<"Su producto es: "<<n.name<<" y tiene un stock de: "<<n.cant<<" con un precio de: "<<n.price<<endl;
}

int main() {

    producto p;

    recibir(p);
    Mostrar(p);

    return 0;
}