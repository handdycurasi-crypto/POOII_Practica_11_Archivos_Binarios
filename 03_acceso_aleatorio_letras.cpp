#include <fstream>
#include <iostream>
using namespace std;

// Acceso aleatorio en un archivo.
// Demuestra lectura y escritura usando seekg() y seekp().

int main()
{
    char letra;

    fstream letras("Letras.txt", ios::in | ios::out);

    if (letras.fail())
    {
        cerr << "Error al abrir Letras.txt. Primero ejecute 02_generar_letras.cpp" << endl;
        return 1;
    }

    letras.seekg(7, ios::beg);      // Obtiene la letra H.
    letra = letras.get();
    letras.seekp(0, ios::end);
    letras << letra;

    letras.seekg(-13, ios::end);    // Obtiene la letra O.
    letra = letras.get();
    letras.seekp(0, ios::end);
    letras << letra;

    letras.seekg(-17, ios::end);    // Obtiene la letra L.
    letra = letras.get();
    letras.seekp(0, ios::end);
    letras << letra;

    letras.seekg(0, ios::beg);      // Obtiene la letra A.
    letra = letras.get();
    letras.seekp(0, ios::end);
    letras << letra;

    letras.seekg(-4, ios::end);     // Lee las últimas 4 letras agregadas.

    while (letras.get(letra))
    {
        cout.put(letra);
    }

    cout << endl;

    letras.close();

    return 0;
}
