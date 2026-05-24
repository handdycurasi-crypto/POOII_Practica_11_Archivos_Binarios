#include <fstream>
#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

// Escribir una cadena a un archivo en modo binario.

int main()
{
    char p[255];

    strcpy(p, "Ingresando una cadena a un archivo!");

    ofstream arch_out("cadena.txt", ios::binary);

    if (!arch_out)
    {
        cout << "No se puede abrir el archivo cadena.txt" << endl;
        return 1;
    }

    for (int i = 0; p[i] != '\0'; i++)
    {
        arch_out.put(p[i]);
    }

    arch_out.close();

    cout << "La cadena se guardo con exito en el archivo." << endl;

    return 0;
}
