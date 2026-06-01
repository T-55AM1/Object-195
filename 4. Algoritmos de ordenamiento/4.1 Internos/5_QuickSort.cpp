#include <iostream>
#include <vector>

using namespace std;

void quickSort(vector<int>& a, int primero, int ultimo) {
    int i = primero, j = ultimo;
    int pivote = a[(primero + ultimo) / 2];
    while (i <= j) {
        while (a[i] < pivote) i++;
        while (a[j] > pivote) j--;
        if (i <= j) {
            int aux = a[i];
            a[i] = a[j];
            a[j] = aux;
            i++; j--;
        }
    }
    if (primero < j) quickSort(a, primero, j);
    if (i < ultimo) quickSort(a, i, ultimo);
}

int main() {
    vector<int> datos;
    datos.push_back(34);
    datos.push_back(7);
    datos.push_back(23);
    datos.push_back(32);
    datos.push_back(5);

    quickSort(datos, 0, datos.size() - 1);

    cout << "QuickSort: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

