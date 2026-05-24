#include <fstream>
#include <iostream>
#include <cstdlib>
using namespace std;

// Mostrar salida a impresora.
// En Windows, PRN puede representar la impresora.
// En otros sistemas, puede crearse como un archivo normal llamado PRN.

int main()
{
    char texto[256];

    ofstream impresora("PRN");
    ifstream archivo("prueba.txt");

    if (archivo.fail())
    {
        cerr << "Error al abrir el archivo prueba.txt" << endl;
        return 1;
    }

    if (impresora.fail())
    {
        cerr << "Error al abrir el destino PRN" << endl;
        return 1;
    }

    while (archivo.getline(texto, sizeof(texto)))
    {
        impresora << texto << endl;

        if (impresora.fail())
        {
            cerr << "Error de escritura en impresora o archivo PRN" << endl;
            return 1;
        }
    }

    if (!archivo.eof())
    {
        cerr << "Error al leer el archivo prueba.txt" << endl;
        return 1;
    }

    archivo.close();
    impresora.close();

    cout << "Salida enviada correctamente a PRN." << endl;

    return 0;
}
