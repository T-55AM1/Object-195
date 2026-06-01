#include <iostream>
#include <vector>

using namespace std;

void insertionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int temp = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > temp) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }
}

int main() {
    vector<int> datos;
    datos.push_back(15);
    datos.push_back(4);
    datos.push_back(8);
    datos.push_back(1);
    datos.push_back(3);

    insertionSort(datos);

    cout << "Insercion: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

