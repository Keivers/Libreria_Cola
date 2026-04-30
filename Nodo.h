#ifndef NODO_H
#define NODO_H

#include <iostream>

template <class Tipo>
class nodo {
private:
    Tipo info;
    nodo<Tipo> *der;
public:
    nodo() { der = NULL; }
    void AsigInfo(Tipo valor) { info = valor; }
    Tipo ObtInfo() { return info; }
    void AsigDer(nodo<Tipo> *p) { der = p; }
    nodo<Tipo>* ObtDer() { return der; }
};

#endif
