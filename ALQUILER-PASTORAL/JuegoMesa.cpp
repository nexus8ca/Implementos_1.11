#include "JuegoMesa.h"
#include <iostream>
#include <string>
#include <limits>

using namespace std;

JuegoMesa::JuegoMesa() : Articulo() {
    this->cantPiezas = 0;
    this->editorial = "";
    this->tiempoJuego = "";
    this->edadMin = 0;
    this->completo = true;
}

JuegoMesa::JuegoMesa(int _id, string _nombre, int _piezas, string _editorial, int _edad, string _tiempo)
    : Articulo(_id, _nombre, "Disponible", "Juego de Mesa: " + _nombre, true) {
    this->setCantPiezas(_piezas);
    this->setEditorial(_editorial);
    this->setEdadMin(_edad);
    this->setTiempoJuego(_tiempo);
    this->setCompleto(true);
}

JuegoMesa::~JuegoMesa() {}

void JuegoMesa::setCantPiezas(int _piezas) { this->cantPiezas = _piezas; }
int JuegoMesa::getCantPiezas() const { return this->cantPiezas; }

void JuegoMesa::setEditorial(string _editorial) { this->editorial = _editorial; }
string JuegoMesa::getEditorial() const { return this->editorial; }

void JuegoMesa::setEdadMin(int _edad) { this->edadMin = _edad; }
int JuegoMesa::getEdadMin() const { return this->edadMin; }

void JuegoMesa::setTiempoJuego(string _tiempo) { this->tiempoJuego = _tiempo; }
string JuegoMesa::getTiempoJuego() const { return this->tiempoJuego; }

void JuegoMesa::setCompleto(bool _completo) { this->completo = _completo; }
bool JuegoMesa::getCompleto() const { return this->completo; }

int JuegoMesa::contarPiezas() {
    return this->cantPiezas;
}

bool JuegoMesa::validarPiezas() {
    return this->completo;
}

void JuegoMesa::reportarFaltante() {
    this->completo = false;
    cout << "\n\t[!] Se reporto faltante en el juego: " << this->getNombre() << endl;
}

void JuegoMesa::ingresar() {
    int _id, _piezas, _edad;
    string _nombre, _editorial, _tiempo;

    cout << "\n\t=== INGRESO DE JUEGO DE MESA ===" << endl;

    cout << "\tIngrese ID del Juego: ";
    cin >> _id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Nombre del Juego: ";
    getline(cin, _nombre);

    cout << "\tIngrese Cantidad de Piezas: ";
    cin >> _piezas;

    cout << "\tIngrese Edad Minima: ";
    cin >> _edad;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Editorial: ";
    getline(cin, _editorial);

    cout << "\tIngrese Tiempo de Juego (ej: 30 min, 1 hora): ";
    getline(cin, _tiempo);

    this->setIdArticulo(_id);
    this->setNombre(_nombre);
    this->setCantPiezas(_piezas);
    this->setEdadMin(_edad);
    this->setEditorial(_editorial);
    this->setTiempoJuego(_tiempo);
    this->setCompleto(true);
    this->setEstado("Disponible");
    this->setDisponible(true);

    cout << "\n\t Juego de Mesa registrado exitosamente" << endl;
}

string JuegoMesa::obtenerInfo() {
    return "Juego Mesa - " + this->getNombre() + " | Piezas: " + to_string(this->cantPiezas) + " | Editorial: " + this->editorial;
}

void JuegoMesa::imprimir() const {
    cout << "\n\t--- JUEGO DE MESA ---" << endl;
    cout << "\tID: " << this->getIdArticulo() << endl;
    cout << "\tNombre: " << this->getNombre() << endl;
    cout << "\tCantidad de Piezas: " << this->cantPiezas << endl;
    cout << "\tEditorial: " << this->editorial << endl;
    cout << "\tEdad Minima: " << this->edadMin << " años" << endl;
    cout << "\tTiempo de Juego: " << this->tiempoJuego << endl;
    cout << "\tCompleto: " << (this->completo ? "SI" : "NO") << endl;
    cout << "\tEstado: " << this->getEstado() << endl;
}