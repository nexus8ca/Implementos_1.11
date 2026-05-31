#include "Inventario.h"

Inventario::Inventario() {
    this->idInventario = 0;
    this->responsable = "";
    this->ubicacion = "";
    this->capacidad = 0;
    this->cantidadActual = 0;
}

Inventario::Inventario(int _id, string _responsable, string _ubicacion, int _capacidad) {
    this->idInventario = _id;
    this->responsable = _responsable;
    this->ubicacion = _ubicacion;
    this->capacidad = _capacidad;
    this->cantidadActual = 0;
}

Inventario::~Inventario() {}

void Inventario::setIdInventario(int _id) { this->idInventario = _id; }
int Inventario::getIdInventario() const { return this->idInventario; }

void Inventario::setResponsable(string _responsable) { this->responsable = _responsable; }
string Inventario::getResponsable() const { return this->responsable; }

void Inventario::setUbicacion(string _ubicacion) { this->ubicacion = _ubicacion; }
string Inventario::getUbicacion() const { return this->ubicacion; }

void Inventario::setCapacidad(int _capacidad) { this->capacidad = _capacidad; }
int Inventario::getCapacidad() const { return this->capacidad; }

void Inventario::setCantidadActual(int _cantidad) { this->cantidadActual = _cantidad; }
int Inventario::getCantidadActual() const { return this->cantidadActual; }

void Inventario::agregarArticulo(string nombreArticulo) {
    if (cantidadActual < capacidad) {
        cantidadActual++;
        cout << "\n\tArtículo agregado: " << nombreArticulo << endl;
    }
    else {
        cout << "\n\t[!] Inventario lleno, no se puede agregar más artículos." << endl;
    }
}

void Inventario::imprimirInventario() const {
    cout << "\n\t--- INVENTARIO ---" << endl;
    cout << "\tID: " << idInventario << endl;
    cout << "\tResponsable: " << responsable << endl;
    cout << "\tUbicación: " << ubicacion << endl;
    cout << "\tCapacidad: " << capacidad << endl;
    cout << "\tCantidad actual: " << cantidadActual << endl;
}
