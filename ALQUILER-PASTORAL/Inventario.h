#pragma once
#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Inventario {
private:
    int idInventario;
    string responsable;
    string ubicacion;
    int capacidad;
    int cantidadActual;

public:
    Inventario();
    Inventario(int _id, string _responsable, string _ubicacion, int _capacidad);
    ~Inventario();

    void setIdInventario(int _id);
    int getIdInventario() const;

    void setResponsable(string _responsable);
    string getResponsable() const;

    void setUbicacion(string _ubicacion);
    string getUbicacion() const;

    void setCapacidad(int _capacidad);
    int getCapacidad() const;

    void setCantidadActual(int _cantidad);
    int getCantidadActual() const;

    void agregarArticulo(string nombreArticulo);
    void imprimirInventario() const;
};
