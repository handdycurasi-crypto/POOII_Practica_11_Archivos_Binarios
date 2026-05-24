#include <fstream>
#include <iostream>
#include <cstdlib>
using namespace std;

// Escribir y leer un arreglo de floats en un archivo binario.

int main()
{
    float nums[] = {10.25f, 25.333f, 14.0f, 3.1415f, 0.08025f, 7.0f};

    ofstream salida("array.dat", ios::binary);

    if (!salida)
    {
        cout << "No se puede abrir el archivo array.dat para escritura." << endl;
        return 1;
    }

    salida.write(reinterpret_cast<char*>(nums), sizeof(nums));
    salida.close();

    for (int i = 0; i < static_cast<int>(sizeof(nums) / sizeof(float)); i++)
    {
        nums[i] = 0;
    }

    ifstream entrada("array.dat", ios::binary);

    if (!entrada)
    {
        cout << "No se puede abrir el archivo array.dat para lectura." << endl;
        return 1;
    }

    entrada.read(reinterpret_cast<char*>(nums), sizeof(nums));

    for (int i = 0; i < static_cast<int>(sizeof(nums) / sizeof(float)); i++)
    {
        cout << nums[i] << " ";
    }

    cout << endl;

    entrada.close();

    return 0;
}
