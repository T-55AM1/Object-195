#include <iostream>
#include <vector>

using namespace std;

struct Nodo {
    int valor;
    Nodo* izquierdo;
    Nodo* derecho;
    Nodo(int val) {
        valor = val;
        izquierdo = NULL; // En C++98 usamos NULL en vez de nullptr
        derecho = NULL;
    }
};

Nodo* insertar(Nodo* raiz, int valor) {
    if (raiz == NULL) return new Nodo(valor);
    if (valor < raiz->valor) raiz->izquierdo = insertar(raiz->izquierdo, valor);
    else raiz->derecho = insertar(raiz->derecho, valor);
    return raiz;
}

void inorder(Nodo* raiz, vector<int>& a, int& indice) {
    if (raiz != NULL) {
        inorder(raiz->izquierdo, a, indice);
        a[indice++] = raiz->valor;
        inorder(raiz->derecho, a, indice);
    }
}

int main() {
    vector<int> datos;
    datos.push_back(10);
    datos.push_back(5);
    datos.push_back(15);
    datos.push_back(3);
    datos.push_back(7);

    Nodo* raiz = NULL;
    for (size_t i = 0; i < datos.size(); i++) {
        raiz = insertar(raiz, datos[i]);
    }
    
    int idx = 0;
    inorder(raiz, datos, idx);

    cout << "Arbol: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

