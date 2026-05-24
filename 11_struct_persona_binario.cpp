#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Escribir y leer una estructura persona en modo binario.

struct persona
{
    char nombre[32];
    int edad;
    float altura;
};

int main()
{
    persona coco;
    persona coco2;

    strcpy(coco.nombre, "Jorge Antonio");
    coco.edad = 20;
    coco.altura = 1.74f;

    ofstream fsalida("prueba.txt", ios::out | ios::binary);

    if (!fsalida)
    {
        cout << "No se puede abrir prueba.txt para escritura." << endl;
        return 1;
    }

    fsalida.write(reinterpret_cast<char*>(&coco), sizeof(persona));
    fsalida.close();

    ifstream fentrada("prueba.txt", ios::in | ios::binary);

    if (!fentrada)
    {
        cout << "No se puede abrir prueba.txt para lectura." << endl;
        return 1;
    }

    fentrada.read(reinterpret_cast<char*>(&coco2), sizeof(persona));

    cout << coco2.nombre << endl;
    cout << coco2.edad << endl;
    cout << coco2.altura << endl;

    fentrada.close();

    return 0;
}
