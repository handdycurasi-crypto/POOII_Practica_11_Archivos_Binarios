#include <fstream>
#include <iostream>
#include <cstring>
#include <limits>
using namespace std;

// Escribir datos de alumnos en un archivo binario usando struct.

const int MAX = 50;

struct alumno
{
    char codigo[10];
    char nombre[35];
    float promedio;
};

int main()
{
    alumno acta[MAX];

    ofstream salida("acta.dat", ios::binary);

    if (!salida)
    {
        cout << "No se puede abrir el archivo acta.dat" << endl;
        return 1;
    }

    int num;

    cout << "Cuantos alumnos desea incluir en el acta? ";
    cin >> num;

    if (num < 1 || num > MAX)
    {
        cout << "Cantidad invalida." << endl;
        return 1;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < num; i++)
    {
        cout << endl;
        cout << "Alumno " << i + 1 << endl;

        cout << "Ingrese codigo: ";
        cin.getline(acta[i].codigo, 10);

        cout << "Ingrese apellidos y nombres: ";
        cin.getline(acta[i].nombre, 35);

        cout << "Ingrese promedio ponderado: ";
        cin >> acta[i].promedio;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    salida.write(reinterpret_cast<char*>(acta), num * sizeof(alumno));
    salida.close();

    cout << "Fin de la entrada de datos." << endl;

    return 0;
}
