#pragma once
#include <iostream>
#include <string>

using namespace std;

class Categoria {
private:
    int idCategoria;
    string nombre;
    string descripcion;
    string tipo;
    bool disponible;

public:
    Categoria();
    Categoria(int, string, string, string, bool);
    void registrar();
    ~Categoria();
    void modificar(string);
    void eliminar();
    string obtenerInformacion();
};