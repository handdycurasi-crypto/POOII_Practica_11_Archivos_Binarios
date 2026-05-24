#include <fstream>
#include <iostream>
#include <cstdlib>
using namespace std;

// Mostrar el uso de archivos binarios: copiar un archivo binario.

int main()
{
    ifstream origen("Archivo_Texto_7.exe", ios::binary);

    if (origen.fail())
    {
        cerr << "Error al abrir el archivo Archivo_Texto_7.exe" << endl;
        return 1;
    }

    ofstream destino("Copia.exe", ios::binary);

    if (destino.fail())
    {
        cerr << "Error al crear el archivo Copia.exe" << endl;
        return 1;
    }

    char byte;

    while (origen.read(&byte, sizeof(byte)))
    {
        destino.write(&byte, sizeof(byte));

        if (destino.fail())
        {
            cerr << "Error al escribir en el archivo Copia.exe" << endl;
            return 1;
        }
    }

    if (!origen.eof())
    {
        cerr << "Error al leer el archivo de origen" << endl;
        return 1;
    }

    destino.close();
    origen.close();

    cout << "Archivo copiado correctamente." << endl;

    return 0;
}
