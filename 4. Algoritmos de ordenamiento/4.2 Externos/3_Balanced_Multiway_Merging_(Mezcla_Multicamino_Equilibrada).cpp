#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <climits>
#include <cstdlib>

using namespace std;

void balancedMultiwayMerging(vector<string> archivosEntrada, string archivoSalida) {
    int n = archivosEntrada.size();
    
    // En C++98 no podemos inicializar vectores de objetos stream facilmente, se usan punteros dinámicos
    ifstream* lectores = new ifstream[n];
    vector<int> valores(n);
    vector<bool> activos(n, false);
    
    for (int i = 0; i < n; i++) {
        lectores[i].open(archivosEntrada[i].c_str());
        string linea;
        if (getline(lectores[i], linea)) { 
            valores[i] = atoi(linea.c_str()); 
            activos[i] = true; 
        }
    }
    
    ofstream escritor(archivoSalida.c_str());
    while (true) {
        int idxMin = -1; int valMin = INT_MAX;
        for (int i = 0; i < n; i++) {
            if (activos[i] && valores[i] < valMin) { valMin = valores[i]; idxMin = i; }
        }
        if (idxMin == -1) break;
        escritor << valMin << "\n";
        string sig;
        if (getline(lectores[idxMin], sig)) valores[idxMin] = atoi(sig.c_str());
        else activos[idxMin] = false;
    }
    
    for(int i = 0; i < n; i++) lectores[i].close();
    delete[] lectores;
}

int main() {
    cout << "Balanced Multiway Merging listo." << endl;
    return 0;
}

