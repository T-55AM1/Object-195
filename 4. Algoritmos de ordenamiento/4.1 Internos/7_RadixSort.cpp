#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void conteoRadix(vector<int>& arr, int exp) {
    int n = arr.size();
    vector<int> salida(n);
    vector<int> conteo(10, 0); 
    for (int i = 0; i < n; i++) conteo[(arr[i] / exp) % 10]++;
    for (int i = 1; i < 10; i++) conteo[i] += conteo[i - 1];
    for (int i = n - 1; i >= 0; i--) {
        salida[conteo[(arr[i] / exp) % 10] - 1] = arr[i];
        conteo[(arr[i] / exp) % 10]--;
    }
    for (int i = 0; i < n; i++) arr[i] = salida[i];
}

void radixSort(vector<int>& arr) {
    if (arr.empty()) return;
    int maximo = arr[0];
    for (size_t i = 1; i < arr.size(); i++) {
        if (arr[i] > maximo) maximo = arr[i];
    }
    for (int exp = 1; maximo / exp > 0; exp *= 10) conteoRadix(arr, exp);
}

int main() {
    vector<int> datos;
    datos.push_back(170);
    datos.push_back(45);
    datos.push_back(75);
    datos.push_back(90);
    datos.push_back(802);
    datos.push_back(24);
    datos.push_back(2);

    radixSort(datos);

    cout << "RadixSort: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

