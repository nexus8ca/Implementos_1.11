#include "Prestamo.h"

Prestamo::Prestamo() {
    this->idPrestamo = 0;
    this->idEstudiante = 0;
    this->articulo = nullptr;
    this->prenda = nullptr;
    this->fechaPrestamo = 0;
    this->fechaDevolucion = 0;
    this->estado = "Pendiente";
    this->observaciones = "";
}

Prestamo::Prestamo(int _idPrestamo, int _idEstudiante) {
    this->setIdPrestamo(_idPrestamo);
    this->setIdEstudiante(_idEstudiante);
    this->articulo = nullptr;
    this->prenda = nullptr;
    this->fechaPrestamo = (int)time(NULL);
    this->fechaDevolucion = 0;
    this->estado = "Activo";
    this->observaciones = "";
}

Prestamo::~Prestamo() {}

void Prestamo::setIdPrestamo(int _id) { this->idPrestamo = _id; }
int Prestamo::getIdPrestamo() const { return this->idPrestamo; }

void Prestamo::setIdEstudiante(int _id) { this->idEstudiante = _id; }
int Prestamo::getIdEstudiante() const { return this->idEstudiante; }

void Prestamo::setArticulo(Articulo* _articulo) { this->articulo = _articulo; }
Articulo* Prestamo::getArticulo() const { return this->articulo; }

void Prestamo::setPrenda(Prenda* _prenda) { this->prenda = _prenda; }
Prenda* Prestamo::getPrenda() const { return this->prenda; }

void Prestamo::setFechaPrestamo(int _fecha) { this->fechaPrestamo = _fecha; }
int Prestamo::getFechaPrestamo() const { return this->fechaPrestamo; }

void Prestamo::setFechaDevolucion(int _fecha) { this->fechaDevolucion = _fecha; }
int Prestamo::getFechaDevolucion() const { return this->fechaDevolucion; }

void Prestamo::setEstado(string _estado) { this->estado = _estado; }
string Prestamo::getEstado() const { return this->estado; }

void Prestamo::setObservaciones(string _obs) { this->observaciones = _obs; }
string Prestamo::getObservaciones() const { return this->observaciones; }

void Prestamo::registrar() {
    cout << "\n\t=== PRESTAMO REGISTRADO ===" << endl;
    cout << "\tID Prestamo: " << this->idPrestamo << endl;
    cout << "\tID Estudiante: " << this->idEstudiante << endl;
    cout << "\tEstado: " << this->estado << endl;
    if (this->articulo != nullptr) {
        cout << "\tArticulo: " << this->articulo->obtenerInfo() << endl;
    }
    if (this->prenda != nullptr) {
        cout << "\tPrenda Empenada: " << this->prenda->getTipo() << endl;
    }
}

void Prestamo::devolverArticulo() {
    this->estado = "Completado";
    this->fechaDevolucion = (int)time(NULL);
    cout << "\n\t Articulo devuelto exitosamente" << endl;
    cout << "\tDias de prestamo: " << this->calcularDiasPrestamo() << endl;
}

void Prestamo::fechaNueva() {
    this->fechaDevolucion = (int)time(NULL);
    cout << "\n\t Fecha de devolucion actualizada" << endl;
}

void Prestamo::cambiarEstado(string _estado) {
    this->estado = _estado;
    cout << "\n\t Estado del prestamo cambiado a: " << _estado << endl;
}

int Prestamo::calcularDiasPrestamo() const {
    if (this->fechaDevolucion == 0) return 0;
    int dias = (this->fechaDevolucion - this->fechaPrestamo) / 86400;
    return dias;
}

void Prestamo::imprimir() const {
    cout << "\n\t=== DETALLE DEL PRESTAMO ===" << endl;
    cout << "\tID Prestamo: " << this->idPrestamo << endl;
    cout << "\tID Estudiante: " << this->idEstudiante << endl;
    cout << "\tEstado: " << this->estado << endl;
    cout << "\tDias de Prestamo: " << this->calcularDiasPrestamo() << endl;
    cout << "\tObservaciones: " << (this->observaciones.empty() ? "Ninguna" : this->observaciones) << endl;
}