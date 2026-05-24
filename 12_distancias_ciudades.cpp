#include <fstream>
#include <iostream>
#include <cstring>
using namespace std;

// Archivos desde un registro o struct.
// Lee ciudades y distancias desde plano.txt y lista ciudades dentro de un rango.

const long MAX = 20;

struct datos
{
    char ciudad[MAX];
    long distancia;
};

struct diccionarioDatos
{
    datos* elem;
    long maximo;
    long ultimo;
};

void iniciar(diccionarioDatos* x, long n);
void terminar(diccionarioDatos* x);
int insertar(diccionarioDatos* x, const char* clave, long valor);
long buscar(diccionarioDatos* x, const char* clave);
void listar(diccionarioDatos* x, long a, long b);

int main()
{
    diccionarioDatos planoPeru;

    ifstream entrada("plano.txt", ios::in);

    if (!entrada)
    {
        cout << "No se puede abrir el archivo plano.txt" << endl;
        return 1;
    }

    char ciudad[MAX];
    long distancia;

    iniciar(&planoPeru, 23);

    while (entrada >> ciudad >> distancia)
    {
        insertar(&planoPeru, ciudad, distancia);
    }

    entrada.close();

    listar(&planoPeru, 200, 600);

    terminar(&planoPeru);

    cout << endl;

    return 0;
}

void iniciar(diccionarioDatos* x, long n)
{
    x->elem = new datos[n];
    x->maximo = n;
    x->ultimo = 0;
}

void terminar(diccionarioDatos* x)
{
    delete[] x->elem;
}

int insertar(diccionarioDatos* x, const char* clave, long valor)
{
    if (x->ultimo == x->maximo)
    {
        return 1;
    }

    if (static_cast<long>(strlen(clave) + 1) > MAX)
    {
        return 2;
    }

    strcpy(x->elem[x->ultimo].ciudad, clave);
    x->elem[x->ultimo].distancia = valor;
    x->ultimo++;

    return 0;
}

long buscar(diccionarioDatos* x, const char* clave)
{
    for (long i = 0; i < x->ultimo; i++)
    {
        if (strcmp(clave, x->elem[i].ciudad) == 0)
        {
            return x->elem[i].distancia;
        }
    }

    return -1;
}

void listar(diccionarioDatos* x, long a, long b)
{
    cout << "Ciudades entre " << a << " y " << b << " Km. de Lima" << endl;
    cout << endl;

    for (long i = 0; i < x->ultimo; i++)
    {
        if (x->elem[i].distancia <= b && x->elem[i].distancia >= a)
        {
            cout << x->elem[i].ciudad << " " << x->elem[i].distancia << endl;
        }
    }
}
