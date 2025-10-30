// Created by andre on 10/28/2025.
#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>
using namespace std;

struct producto {

    string name;
    int price;
    int stock;
    int id;
};

vector<producto> productos;

void registrar(vector<producto> &p) {

    p.push_back(producto());
    int i=p.size()-1;

    cin.ignore();
    cout<<"Ingrese el nombre del producto que desea ingresar: ";
    getline(cin, p[i].name);
    cout<<"Ingrese el precio que desea asignar al producto: ";
    cin>>p[i].price;
    cout<<"Ingrese la cantidad de stock que desea agregar: ";
    cin>>p[i].stock;
    cout<<"Asigna una identificacion al producto: ";
    cin>>p[i].id;
    system("pause");
}
void mostrar(vector<producto> &p) {

    if (p.empty()) {
        cout << "\nNo hay productos registrados.\n";
        return;
    }

    cout << "\n";
    cout << left
         << setw(25) << "Nombre del producto"
         << setw(10) << "Precio"
         << setw(15) << "Stock"
         << setw(10) << "ID" << endl;

    cout << string(60, '-') << endl; // línea divisoria

    for (size_t i = 0; i < p.size(); i++) {
        cout << left
             << setw(25) << p[i].name
             << setw(10) << p[i].price
             << setw(15) << p[i].stock
             << setw(10) << p[i].id
             << endl;
    }

    cout << string(60, '-') << endl;
    system("pause");
}
void actualizarCantidad(vector<producto> &p) {
    int d;
    int change;
    std::vector<producto>::iterator id;

    do {
        cout<<"Seleccione por ID el producto que desea modificar el stock: ";
        cin>>d;

        id = find_if(p.begin(), p.end(), [d](const producto& u) {
            return u.id == d;
        });
        if(id!=p.end()) {

            cout<<"Producto encontrado! "<<id->name<<"!!!"<<endl;
        }
        else {
            cout<<"Producto no encontrado!, Ingrese la ID nuevamente."<<endl;
        }

    }while (id==p.end());

    cout<<"Ingrese el cambio de stock en el producto "<<id->name<<": ";
    cin>>change;
    id->stock+=change;
    system("pause");
}
void cambiarPrice(vector<producto> &p) {

    int d;
    int price;
    std::vector<producto>::iterator id;

    do {
        cout<<"Seleccione por ID el producto que desea modificar el precio: ";
        cin>>d;

        id = find_if(p.begin(), p.end(), [d](const producto& u) {
            return u.id == d;
        });
        if(id!=p.end()) {

            cout<<"Producto encontrado! "<<id->name<<"!!!"<<endl;
        }
        else {
            cout<<"Producto no encontrado!, Ingrese la ID nuevamente."<<endl;
        }

    }while (id==p.end());

    cout<<"Ingrese el cambio de precio en el producto "<<id->name<<": ";
    cin>>id->price;
    system("pause");
}
void duplicar(vector<producto> &p) {
    int d;
    int change;
    std::vector<producto>::iterator id;

    do {
        cout<<"Seleccione por ID el producto que desea modificar el stock: ";
        cin>>d;

        id = find_if(p.begin(), p.end(), [d](const producto& u) {
            return u.id == d;
        });
        if(id!=p.end()) {

            cout<<"Producto encontrado! "<<id->name<<"!!!"<<endl;
        }
        else {
            cout<<"Producto no encontrado!, Ingrese la ID nuevamente."<<endl;
        }

    }while (id==p.end());
    cout<<"Producto Duplicado!!"<<endl;
    p.push_back(*id);
    system("pause");
}

int main() {
    int op;
    do {
        system("cls");
        do {
            cout << "====== Menu Principal ======" << endl;
            cout << "1. Registrar Productos" << endl;
            cout << "2. Listar productos" << endl;
            cout << "3. Actualizar cantidad" << endl;
            cout << "4. Cambiar precio" << endl;
            cout << "5. Duplicar producto" << endl;
            cout << "6. Salir" << endl;
            cin>>op;

        }while (op<1 || op>6);

        switch (op) {

            case 1: system("cls");
                registrar(productos); break;
            case 2: system("cls");
                mostrar(productos); break;
            case 3: system("cls");
                actualizarCantidad(productos); break;
            case 4: system("cls");
                cambiarPrice(productos); break;
            case 5: system("cls");
                 break;
            case 6: system("cls");
                cout<<"Gracias por venir, Hasta luego!";
                exit(0); break;
        }
    }while (op!=6);

    return 0;
}