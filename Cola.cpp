template <class Tipo>
Cola<Tipo>::Cola() {
    frente = NULL;
    final = NULL;
}

template <class Tipo>
bool Cola<Tipo>::Vacia() {
    return frente == NULL;
}

template <class Tipo>
bool Cola<Tipo>::Llena() {
    nodo<Tipo> *p = new nodo<Tipo>;
    if (p == NULL) return true;
    delete p;
    return false;
}
template <class Tipo>
bool Cola<Tipo>::Insertar(Tipo valor) {
    if (!Llena()) {
        nodo<Tipo> *nuevo = new nodo<Tipo>;
        nuevo->AsigInfo(valor);
        nuevo->AsigDer(NULL);
        if (final == NULL) frente = nuevo; // Si estaba vacía[cite: 1]
        else final->AsigDer(nuevo);
        final = nuevo;
        return true;
    }
    return false;
}

template <class Tipo>
bool Cola<Tipo>::Remover(Tipo &valor) {
    if (!Vacia()) {
        nodo<Tipo> *primero = frente;
        valor = primero->ObtInfo();
        frente = primero->ObtDer();
        if (frente == NULL) final = NULL; // Si quedó vacía[cite: 1]
        delete primero;
        return true;
    }
    return false;
}

template <class Tipo>
Cola<Tipo>::~Cola() {
    Tipo aux;
    while (!Vacia()) Remover(aux); // Elimina todos los nodos[cite: 1]
}