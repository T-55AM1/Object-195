#include <iostream>
#include <vector>

using namespace std;

void bubbleSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (a[j] > a[j + 1]) {
                int aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }
}

int main() {
    vector<int> datos;
    datos.push_back(5);
    datos.push_back(2);
    datos.push_back(4);
    datos.push_back(1);
    datos.push_back(3);

    bubbleSort(datos);

    cout << "Intercambio: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

