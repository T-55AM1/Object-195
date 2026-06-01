#include <iostream>
#include <vector>

using namespace std;

void selectionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[menor]) menor = j;
        }
        int aux = a[i];
        a[i] = a[menor];
        a[menor] = aux;
    }
}

int main() {
    vector<int> datos;
    datos.push_back(29);
    datos.push_back(10);
    datos.push_back(14);
    datos.push_back(37);
    datos.push_back(13);

    selectionSort(datos);

    cout << "Seleccion: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

