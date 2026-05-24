#include <fstream>
#include <iostream>
using namespace std;

// Leer y visualizar una cadena desde un archivo binario.

int main()
{
    char letra;

    ifstream arch_in("cadena.txt", ios::in | ios::binary);

    if (!arch_in)
    {
        cout << "No se puede abrir el archivo cadena.txt" << endl;
        return 1;
    }

    while (arch_in.get(letra))
    {
        cout << letra;
    }

    cout << endl;

    arch_in.close();

    return 0;
}
