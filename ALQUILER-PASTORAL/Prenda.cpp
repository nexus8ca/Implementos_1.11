#include "Prenda.h"
#include <limits>

Prenda::Prenda() {
    this->idPrenda = 0;
    this->tipo = "";
    this->descripcion = "";
    this->ubicacionGaveta = "";
    this->propietarioId = 0;
}

Prenda::Prenda(int _id, string _tipo, string _desc, int _propietario) {
    this->setIdPrenda(_id);
    this->setTipo(_tipo);
    this->setDescripcion(_desc);
    this->setPropietarioId(_propietario);
    this->ubicacionGaveta = "Gaveta " + to_string(_id);
}

Prenda::~Prenda() {}

void Prenda::setIdPrenda(int _id) { this->idPrenda = _id; }
int Prenda::getIdPrenda() const { return this->idPrenda; }

void Prenda::setTipo(string _tipo) { this->tipo = _tipo; }
string Prenda::getTipo() const { return this->tipo; }

void Prenda::setDescripcion(string _desc) { this->descripcion = _desc; }
string Prenda::getDescripcion() const { return this->descripcion; }

void Prenda::setUbicacionGaveta(string _ubicacion) { this->ubicacionGaveta = _ubicacion; }
string Prenda::getUbicacionGaveta() const { return this->ubicacionGaveta; }

void Prenda::setPropietarioId(int _id) { this->propietarioId = _id; }
int Prenda::getPropietarioId() const { return this->propietarioId; }

void Prenda::ingresar() {
    int _id, _propietario;
    string _tipo, _desc;

    cout << "\n\t=== INGRESO DE PRENDA ===" << endl;

    cout << "\tIngrese ID de la Prenda: ";
    cin >> _id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Tipo de Prenda (Cedula/Reloj/Cartera/etc): ";
    getline(cin, _tipo);

    cout << "\tIngrese Descripcion: ";
    getline(cin, _desc);

    cout << "\tIngrese ID del Propietario: ";
    cin >> _propietario;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    this->setIdPrenda(_id);
    this->setTipo(_tipo);
    this->setDescripcion(_desc);
    this->setPropietarioId(_propietario);
    this->ubicacionGaveta = "Gaveta " + to_string(_id);

    cout << "\n\t Prenda registrada exitosamente" << endl;
}

void Prenda::registrarRecibo() {
    cout << "\n\t Recibo de prenda registrado:" << endl;
    cout << "\t    ID Prenda: " << this->idPrenda << endl;
    cout << "\t    Tipo: " << this->tipo << endl;
    cout << "\t    Ubicacion: " << this->ubicacionGaveta << endl;
}

bool Prenda::validarEstado() {
    return true;
}

bool Prenda::devolver() {
    cout << "\n\t Prenda devuelta exitosamente" << endl;
    return true;
}

void Prenda::imprimir() const {
    cout << "\n\t--- PRENDA ---" << endl;
    cout << "\tID: " << this->idPrenda << endl;
    cout << "\tTipo: " << this->tipo << endl;
    cout << "\tDescripcion: " << this->descripcion << endl;
    cout << "\tUbicacion: " << this->ubicacionGaveta << endl;
    cout << "\tPropietario ID: " << this->propietarioId << endl;
}