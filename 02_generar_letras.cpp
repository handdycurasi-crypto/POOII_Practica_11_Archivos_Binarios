#include <fstream>
#include <iostream>
using namespace std;

// Acceso aleatorio a un archivo.
// Genera un abecedario en el archivo Letras.txt.

int main()
{
    ofstream archivo("Letras.txt");

    if (archivo.fail())
    {
        cerr << "Error al crear el archivo Letras.txt" << endl;
        return 1;
    }

    for (char letra = 'A'; letra <= 'Z'; letra++)
    {
        archivo << letra;
    }

    archivo.close();

    cout << "Archivo Letras.txt generado correctamente." << endl;

    return 0;
}
