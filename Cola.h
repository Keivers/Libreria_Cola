#ifndef Cola_H
#define Cola_H

#include "Nodo.h" // Se asume la existencia de la clase Nodo

template <class Tipo>
class Cola {
private:
    nodo<Tipo> *frente; // Apunta al primer elemento (salida)
    nodo<Tipo> *final;  // Apunta al último elemento (entrada)

public:
    Cola();             // Constructor: Inicializa la cola
    ~Cola();            // Destructor: Libera memoria dinámica
    bool Vacia();       // Retorna verdadero si no hay elementos
    bool Llena();       // Retorna verdadero si no hay memoria disponible
    bool Insertar(Tipo Valor);   // Agrega al final de la cola
    bool Remover(Tipo &Valor);  // Saca del frente de la cola
};

#include "Cola.cpp"
#endif
