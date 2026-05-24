#include <fstream>
#include <iostream>
#include <cstdlib>
using namespace std;

// Es posible abrir un archivo de texto en modo binario.

int main()
{
    ifstream arch("Letras.txt", ios::binary);

    if (arch.fail())
    {
        cout << "No se puede abrir el archivo Letras.txt" << endl;
        return 1;
    }

    char c;

    while (arch.get(c))
    {
        cout << c;
    }

    cout << endl;

    arch.close();

    return 0;
}
