#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <clocale>
using namespace std;

int main() {
	
	setlocale(LC_ALL, "Spanish");
	
    int opcion = 0;
    int totalNumeros = 0, totalAciertos = 0;
    int totalPrimos = 0, totalWagstaff = 0, totalSophie = 0, totalMersenne = 0;
    int totalCompuestos = 0, sumaCompuestos = 0, pares = 0, impares = 0;
    int max = 0, min = 100000;
    
    //presentación del proyecto
    cout<<"A conteniación se presenta un programa/juego educativo diseñado para fomentar el interés de los estudiantes por las matemáticas"<<endl;
    cout<<endl<<"  Codigo           Nombre";
    cout<<endl<<"0222510044 ANDRES CAMILO ESTRADA TORRECILLA"<<endl;
	cout<<"0222510019 KARLA MARCELA TOM CABARCAS"<<endl;
	cout<<"0222510039 EMILIO ALEJANDRO DÍAZ"<<endl;
	cout<<"022251004 RONALD DAVIS SOLIS PAZ"<<endl;
    system("pause");
    system("cls");
    
    srand(time(0)); // Semilla para números aleatorios

    while (opcion != 3) {
        cout<<"GAMES PRIME NUMBERS"<<endl;
        cout<<"1. INICIAR JUEGO"<<endl;
        cout<<"2. MOSTRAR ESTADISTICAS DEL JUEGO"<<endl;
        cout<<"3. SALIR"<<endl;
        cout<<"Seleccione una opcion: "<<endl;
        cin>>opcion;

        if (opcion == 1) { 
            int limite, vidas, random, intento, intentosUsados = 0;
            cout<<"Ingrese el numero maximo que se puede generar aleatoriamente: "<<endl;
            cin>>limite;

            random = rand() % limite + 1;

            if (random > max) max = random;
            if (random < min) min = random;

            cout<<"Ingrese la cantidad de intentos que desea: "<<endl;
            cin>>vidas;

            bool adivino = false;

            while (vidas > 0) {
                cout<<"Ingrese su intento: "<<endl;
                cin>>intento;
                intentosUsados++;
                vidas--;

                if (intento == random) {
                    Beep(1000, 300); 
                    system("color 0A");
                    
                    for (int p = 0; p < 5; p++) {
                        system("cls"); 
                        Sleep(200);
                        system("cls"); 
                        cout << "¡Felicidades! Adivinaste el numero en "<<intentosUsados<<" intentos"<<endl;
                        Sleep(200);
                }

                adivino = true;
                totalAciertos++;
                break;
                }
                else if (intento < random) {
                    cout<<"El numero secreto es MAYOR"<<endl;
                } 
                else {
                    cout<<"El numero secreto es MENOR"<<endl;
                }

                cout<<"Intentos restantes: "<<vidas<<endl;
            }

            if (!adivino) {
                cout<<"¡Lo siento! No adivinaste el numero. Era: "<<random<<endl;

                Beep(750, 300); // Sonido

                // Parpadear la pantalla y cambiar de color 5 veces
                for(int i = 0; i < 5; i++) {
                    system("color 4F");  
                    Sleep(200);
                    system("color 0F");  
                    Sleep(200);
                }
            }

            totalNumeros++;

            // Evaluación de si es primo
            int divisores = 0;
            int i = 1;
            while (i <= random) {
                if (random % i == 0) {
                    divisores++;
                }
                i++;
            }

            if (divisores == 2) {
                cout<<random<<" es un numero primo"<<endl;
                cout<<"Los numeros primos solo son divisibles entre 1 y ellos mismos. Son importantes para la criptografía y las matemáticas modernas"<<endl;
                totalPrimos++;

                int eleccion = 0;
                cout<<"LOS SUPERPRIMOS"<<endl;
                cout<<"1. Primos de Wagstaff"<<endl;
                cout<<"2. Primos de Sophie Germain"<<endl;
                cout<<"3. Primos de Mersenne"<<endl;
                cout<<"4. Salir"<<endl;
                cout<<"Seleccione una opcion: "<<endl;
                cin>>eleccion;

                if (eleccion == 1) {
                    int p = random;
                    
                    // Calcular 2^p con ciclo
                    int potencia = 1;
                    for (int i = 0; i < p; i++) {
                        potencia = potencia * 2;
                    }
                
                    int numerador = potencia + 1;  // 2^p + 1
                
                    if (numerador % 3 == 0) {
                        int posiblePrimo = numerador / 3;
                
                        // Verificar si posiblePrimo es primo
                        int contadorDiv = 0;
                        for (int j = 1; j <= posiblePrimo; j++) {
                            if (posiblePrimo % j == 0) {
                                contadorDiv++;
                            }
                        }
                
                        if (contadorDiv == 2) {
                            cout << p << " es un Primo de Wagstaff porque (2^" << p << " + 1)/3 = " << posiblePrimo << " que también es primo" << endl;
                            totalWagstaff++;
                        } else {
                            cout << "No es un primo de Wagstaff" << endl;
                        }
                    } else {
                        cout << "No es un primo de Wagstaff" << endl;
                    }
                }
                else if (eleccion == 2) {
                    // Sophie Germain: 2p + 1 también debe ser primo
                    int valor = 2 * random + 1;
                    int c = 0;
                    int j = 1;
                    while (j <= valor) {
                        if (valor % j == 0) c++;
                        j++;
                    }
                    if (c == 2) {
                        cout<<random<<" es un primo de Sophie Germain porque 2*"<<random<<"+1 = "<<valor<<" que es primo"<<endl;
                        totalSophie++;
                    } else {
                        cout<<"No es un primo de Sophie Germain"<<endl;
                    }

                } else if (eleccion == 3) {
                    // Mersenne: 2^p - 1 debe ser primo
                    int base = 2;
                    int exponente = random;
                    int resultado = 1;
                    int k = 0;
                    while (k < exponente) {
                        resultado = resultado * base;
                        k++;
                    }
                    resultado = resultado - 1;

                    int c = 0;
                    int j = 1;
                    while (j <= resultado) {
                        if (resultado % j == 0) c++;
                        j++;
                    }

                    if (c == 2) {
                        cout << random << " es un Primo de Mersenne porque 2^" << random << "-1 = " << resultado << " que es primo."<<endl;
                        totalMersenne++;
                    } else {
                        cout<<"No es un primo de Mersenne"<<endl;
                    }
                }

            } 
            else {
                cout<<random<<" es un numero compuesto"<<endl;
                totalCompuestos++;
                sumaCompuestos += random;
                if (random % 2 == 0) {
                    pares++;
                } else {
                    impares++;
                }

                cout<<"Divisores: ";
                int d = 1;
                while (d <= random) {
                    if (random % d == 0) {
                        cout<<d;
                    }
                    d++;
                }

                // Descomposición en factores primos
                cout<<" Descomposicion en factores primos: ";
                int n = random;
                int divisor = 2;
                while (n > 1) {
                    while (n % divisor == 0) {
                        cout << divisor;
                        n = n / divisor;
                        if (n > 1) cout << " x ";
                    }
                    divisor++;
                }
                cout<<endl;
            }
        } 
        else if (opcion == 2) { //estadísticas
            cout<<"=== ESTADISTICAS ==="<<endl;
            cout<<"Total numeros generados: "<<totalNumeros<<endl;
            cout<<"Total aciertos: "<<totalAciertos<<endl;
            if (totalNumeros > 0) {
                cout<<"Porcentaje de aciertos: "<<(totalAciertos * 100) / totalNumeros<<"%"<<endl;
                cout<<"Numero maximo generado: "<<max<<endl;
                cout<<"Numero minimo generado: "<<min<<endl;
                cout<<"Cantidad de primos: "<<totalPrimos<<" ("<<(totalPrimos * 100) / totalNumeros<<"%)"<<endl;
                cout<<"Wagstaff: "<<totalWagstaff<<endl;
                cout<<"Sophie Germain: "<<totalSophie<<endl;
                cout<<"Mersenne: "<<totalMersenne<<endl;

                if (totalCompuestos > 0) {
                    int promedio = sumaCompuestos / totalCompuestos;
                    cout<<"Cantidad de compuestos: "<<totalCompuestos<<endl;
                    cout<<"Promedio de compuestos: "<<promedio<<endl;
                    cout<<"Pares: " << pares<<" ("<<(pares * 100) / totalCompuestos<<"%)"<<endl;
                    cout<<"Impares: " << impares<<" ("<<(impares * 100) / totalCompuestos<<"%)"<<endl;
                }
            }
        } 
        else if (opcion == 3) { //salida
            cout<<"Gracias por jugar. ¡Hasta luego!"<<endl;
        }
        else {
            cout<<"Opcion invalida"<<endl;
        }
    }

    return 0;
}
