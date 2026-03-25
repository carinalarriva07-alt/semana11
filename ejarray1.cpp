#include <iostream>
using namespace std;

int main()
{

    int elementos;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> elementos;
    
    int * numeros = new int[elementos];
    
    for (int i = 0; i < elementos; i++) {
        cout << "Elemento " << i+1 << ": ";
        cin >> numeros[i];
    }

    int buscar;
    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;
    
    bool encontrado = false;
    for (int i = 0; i < elementos; i++) {
        if (numeros[i] == buscar) {
            cout << "Elemento encontrado en el indice " << i << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Elemento no encontrado" << endl; }
    delete[] numeros;

    return 0;


}


/*Tipo de algoritmo: Fuerza bruta: porque recorre todos los elementos del array
 hasta encontrar el que se busca. 
 
 Complejidad temporal: O(n): porque el tiempo de ejecución depende directamente de la cantidad de elementos ingresados (n),
 para recorerlos uno por uno y encontrar el solicitado.*/

 
