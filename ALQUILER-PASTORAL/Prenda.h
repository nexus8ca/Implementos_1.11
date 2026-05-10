#pragma once
#include <iostream>
#include <string>

using namespace std;

class Prenda
{
private:
    int idPrenda;
    string tipo, descripcion, ubicacionGaveta;
    int propietarioId;

public:
    // Constructores y Destructor
    Prenda();
    Prenda(int _id, string _tipo, string _desc, int _propietario);
    ~Prenda();

    // Getters y Setters
    void setIdPrenda(int _id); int getIdPrenda() const;
    void setTipo(string _tipo); string getTipo() const;
    void setDescripcion(string _desc); string getDescripcion() const;
    void setUbicacionGaveta(string _ubicacion); string getUbicacionGaveta() const;
    void setPropietarioId(int _id); int getPropietarioId() const;

    // Metodos
    void ingresar();
    void registrarRecibo();
    bool validarEstado();
    bool devolver();
    void imprimir() const;
};