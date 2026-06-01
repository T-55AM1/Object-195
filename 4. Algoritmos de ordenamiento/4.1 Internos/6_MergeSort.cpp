#include <iostream>
#include <vector>

using namespace std;

void mezclarInterno(vector<int>& arr, int l, int m, int r) {
    int n1 = m - l + 1; int n2 = r - m;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int j = 0; j < n2; j++) R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(vector<int>& arr, int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        mezclarInterno(arr, l, m, r);
    }
}

int main() {
    vector<int> datos;
    datos.push_back(12);
    datos.push_back(11);
    datos.push_back(13);
    datos.push_back(5);
    datos.push_back(6);

    mergeSort(datos, 0, datos.size() - 1);

    cout << "MergeSort: ";
    for (size_t i = 0; i < datos.size(); i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    return 0;
}

