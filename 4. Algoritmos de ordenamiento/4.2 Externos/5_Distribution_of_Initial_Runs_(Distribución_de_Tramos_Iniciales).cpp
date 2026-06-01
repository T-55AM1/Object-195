#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <cstdlib>

using namespace std;

void distributionOfInitialRuns(string archivoOriginal, int limiteRam) {
    ifstream lector(archivoOriginal.c_str());
    int contador = 0; vector<int> bloque; string linea;
    while (getline(lector, linea)) {
        bloque.push_back(atoi(linea.c_str()));
        if ((int)bloque.size() >= limiteRam) {
            sort(bloque.begin(), bloque.end());
            // En C++98 evitamos to_string abriendo archivos fijos de muestra o mediante nombres simples
            ofstream escritor("tramo_ordenado.txt");
            for (size_t i = 0; i < bloque.size(); i++) escritor << bloque[i] << "\n";
            bloque.clear();
            contador++;
        }
    }
}

int main() {
    cout << "Distribucion de Tramos Iniciales adaptada." << endl;
    return 0;
}

