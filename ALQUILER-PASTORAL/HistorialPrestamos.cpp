#include "HistorialPrestamos.h"

HistorialPrestamos::HistorialPrestamos() {
    this->idHistorial = 0;
    this->fechaCreacion = "";
    this->cantidadPrestamos = 0;
    this->ultimaObservacion = "";
}

HistorialPrestamos::HistorialPrestamos(int _id, string _fecha) {
    this->idHistorial = _id;
    this->fechaCreacion = _fecha;
    this->cantidadPrestamos = 0;
    this->ultimaObservacion = "";
}

HistorialPrestamos::~HistorialPrestamos() {}

void HistorialPrestamos::setIdHistorial(int _id) { this->idHistorial = _id; }
int HistorialPrestamos::getIdHistorial() const { return this->idHistorial; }

void HistorialPrestamos::setFechaCreacion(string _fecha) { this->fechaCreacion = _fecha; }
string HistorialPrestamos::getFechaCreacion() const { return this->fechaCreacion; }

void HistorialPrestamos::setCantidadPrestamos(int _cantidad) { this->cantidadPrestamos = _cantidad; }
int HistorialPrestamos::getCantidadPrestamos() const { return this->cantidadPrestamos; }

void HistorialPrestamos::setUltimaObservacion(string _obs) { this->ultimaObservacion = _obs; }
string HistorialPrestamos::getUltimaObservacion() const { return this->ultimaObservacion; }

void HistorialPrestamos::registrarPrestamo(string observacion) {
    cantidadPrestamos++;
    ultimaObservacion = observacion;
    cout << "\n\tPréstamo registrado. Observación: " << observacion << endl;
}

void HistorialPrestamos::imprimirHistorial() const {
    cout << "\n\t--- HISTORIAL DE PRÉSTAMOS ---" << endl;
    cout << "\tID Historial: " << idHistorial << endl;
    cout << "\tFecha de creación: " << fechaCreacion << endl;
    cout << "\tCantidad de préstamos: " << cantidadPrestamos << endl;
    cout << "\tÚltima observación: " << ultimaObservacion << endl;
}
