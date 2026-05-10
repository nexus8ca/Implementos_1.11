#include "Balon.h"
#include <string>
#include <iostream>
#include <limits>

using namespace std;

Balon::Balon() : Articulo() {
    this->deporte = "";
    this->marca = "";
    this->presionAire = 0.0f;
    this->material = "";
    this->talla = 0;
}

Balon::Balon(int _id, string _nombre, string _deporte, string _marca, float _presion, int _talla, string _material)
    : Articulo(_id, _nombre, "Disponible", "Balon de " + _deporte, true) {
    this->setDeporte(_deporte);
    this->setMarca(_marca);
    this->setPresionAire(_presion);
    this->setTalla(_talla);
    this->setMaterial(_material);
}

Balon::~Balon() {}

void Balon::setDeporte(string _deporte) { this->deporte = _deporte; }
string Balon::getDeporte() const { return this->deporte; }

void Balon::setMarca(string _marca) { this->marca = _marca; }
string Balon::getMarca() const { return this->marca; }

void Balon::setPresionAire(float _presion) { this->presionAire = _presion; }
float Balon::getPresionAire() const { return this->presionAire; }

void Balon::setMaterial(string _material) { this->material = _material; }
string Balon::getMaterial() const { return this->material; }

void Balon::setTalla(int _talla) { this->talla = _talla; }
int Balon::getTalla() const { return this->talla; }

void Balon::inflar(float _psi) {
    this->presionAire = _psi;
    cout << "\n\t[✓] Balon inflado a " << _psi << " PSI" << endl;
}

void Balon::asignarDeporte(string _deporte) {
    this->deporte = _deporte;
    cout << "\n\t[✓] Deporte asignado: " << _deporte << endl;
}

bool Balon::chequearDesgaste() {
    return this->disponible;
}

void Balon::ingresar() {
    int _id, _talla;
    float _presion;
    string _nombre, _deporte, _marca, _material;

    cout << "\n\t=== INGRESO DE BALON ===" << endl;

    cout << "\tIngrese ID del Balon: ";
    cin >> _id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Nombre: ";
    getline(cin, _nombre);

    cout << "\tIngrese Deporte (Futbol/Basquetbol/Voleibol): ";
    getline(cin, _deporte);

    cout << "\tIngrese Marca: ";
    getline(cin, _marca);

    cout << "\tIngrese Presion de Aire (PSI): ";
    cin >> _presion;

    cout << "\tIngrese Talla: ";
    cin >> _talla;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Material: ";
    getline(cin, _material);

    this->setIdArticulo(_id);
    this->setNombre(_nombre);
    this->setDeporte(_deporte);
    this->setMarca(_marca);
    this->setPresionAire(_presion);
    this->setTalla(_talla);
    this->setMaterial(_material);
    this->setEstado("Disponible");
    this->setDisponible(true);

    cout << "\n\t[✓] Balon registrado exitosamente" << endl;
}

string Balon::obtenerInfo() {
    return "Balon - " + this->getNombre() + " | Deporte: " + this->deporte + " | Marca: " + this->marca;
}

void Balon::imprimir() const {
    cout << "\n\t--- BALON ---" << endl;
    cout << "\tID: " << this->getIdArticulo() << endl;
    cout << "\tNombre: " << this->getNombre() << endl;
    cout << "\tDeporte: " << this->deporte << endl;
    cout << "\tMarca: " << this->marca << endl;
    cout << "\tTalla: " << this->talla << endl;
    cout << "\tMaterial: " << this->material << endl;
    cout << "\tPresion de Aire: " << this->presionAire << " PSI" << endl;
    cout << "\tEstado: " << this->getEstado() << endl;
}