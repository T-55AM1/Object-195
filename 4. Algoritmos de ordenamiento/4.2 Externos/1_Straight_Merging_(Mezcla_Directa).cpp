#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib> // Para atoi

using namespace std;

void straightMerging(string pathA, string pathB, string pathResultado) {
    ifstream fileA(pathA.c_str()); 
    ifstream fileB(pathB.c_str()); 
    ofstream fileRes(pathResultado.c_str());
    
    string lineaA, lineaB;
    bool tieneA = (bool)getline(fileA, lineaA);
    bool tieneB = (bool)getline(fileB, lineaB);
    
    while (tieneA && tieneB) {
        if (atoi(lineaA.c_str()) <= atoi(lineaB.c_str())) {
            fileRes << lineaA << "\n"; tieneA = (bool)getline(fileA, lineaA);
        } else {
            fileRes << lineaB << "\n"; tieneB = (bool)getline(fileB, lineaB);
        }
    }
    while (tieneA) { fileRes << lineaA << "\n"; tieneA = (bool)getline(fileA, lineaA); }
    while (tieneB) { fileRes << lineaB << "\n"; tieneB = (bool)getline(fileB, lineaB); }
}

int main() {
    cout << "Straight Merging compilado correctamente." << endl;
    return 0;
}

