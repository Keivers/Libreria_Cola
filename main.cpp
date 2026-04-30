#include <iostream>
#include "Cola.h"

using namespace std;

int main() {
    Cola<int> miCola;
    int dato;

    miCola.Insertar(15);
    miCola.Insertar(30);
    miCola.Insertar(45);
    miCola.Insertar(60);
    miCola.Insertar(75);
    



    cout << "Elementos de la cola: " << endl;
    while (miCola.Remover(dato)) {
        cout << dato << " ";
    }

    return 0;
}