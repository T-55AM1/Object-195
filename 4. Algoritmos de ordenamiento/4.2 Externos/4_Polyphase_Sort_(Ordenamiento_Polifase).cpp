#include <iostream>
#include <vector>
#include <string>

using namespace std;

void polyphaseSort(vector<string>& archivos) {
    cout << "Distribuyendo fases polifasicas en ejecucion asimetrica." << endl;
}

int main() {
    vector<string> rutas;
    rutas.push_back("f1.txt");
    rutas.push_back("f2.txt");
    polyphaseSort(rutas);
    return 0;
}

