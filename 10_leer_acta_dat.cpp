#include <fstream>
#include <iostream>
using namespace std;

// Leer los datos del archivo acta.dat y presentarlos en pantalla.

struct alumno
{
    char codigo[10];
    char nombre[35];
    float promedio;
};

int main()
{
    alumno dato;

    ifstream entrada("acta.dat", ios::binary);

    if (!entrada)
    {
        cout << "No se puede abrir el archivo acta.dat" << endl;
        return 1;
    }

    cout << "Datos guardados en el archivo acta.dat:" << endl;
    cout << endl;

    while (entrada.read(reinterpret_cast<char*>(&dato), sizeof(alumno)))
    {
        cout << "Codigo: " << dato.codigo << endl;
        cout << "Nombre: " << dato.nombre << endl;
        cout << "Promedio: " << dato.promedio << endl;
        cout << "-----------------------------" << endl;
    }

    entrada.close();

    return 0;
}
