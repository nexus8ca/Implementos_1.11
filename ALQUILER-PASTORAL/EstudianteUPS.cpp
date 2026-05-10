#include "EstudianteUPS.h"
#include <cstdlib>
#include <limits>
#include <iostream>
#include <string>

using namespace std;

EstudianteUPS::EstudianteUPS() {
    this->idEstudiante = 0;
    this->nombre = "";
    this->email = "";
    this->telefono = "";
    this->carrera = "";
    this->cedula = "";
    this->foto = "";
    this->edad = 0;
    this->ciudad = "";
}

EstudianteUPS::EstudianteUPS(int _id, string _cedula, string _email, string _nombre, int _edad, string _ciudad, string _telefono, string _foto) {
    this->setIdEstudiante(_id);
    this->setCedula(_cedula);
    this->setEmail(_email);
    this->setNombre(_nombre);
    this->setEdad(_edad);
    this->setCiudad(_ciudad);
    this->setTelefono(_telefono);
    this->setFoto(_foto);
}

EstudianteUPS::~EstudianteUPS() {}

void EstudianteUPS::setIdEstudiante(int _id) { this->idEstudiante = _id; }
int EstudianteUPS::getIdEstudiante() const { return this->idEstudiante; }

void EstudianteUPS::setNombre(string _nombre) { this->nombre = _nombre; }
string EstudianteUPS::getNombre() const { return this->nombre; }

void EstudianteUPS::setEmail(string _email) { this->email = _email; }
string EstudianteUPS::getEmail() const { return this->email; }

void EstudianteUPS::setTelefono(string _telefono) { this->telefono = _telefono; }
string EstudianteUPS::getTelefono() const { return this->telefono; }

void EstudianteUPS::setCarrera(string _carrera) { this->carrera = _carrera; }
string EstudianteUPS::getCarrera() const { return this->carrera; }

void EstudianteUPS::setCedula(string _cedula) { this->cedula = _cedula; }
string EstudianteUPS::getCedula() const { return this->cedula; }

void EstudianteUPS::setFoto(string _foto) { this->foto = _foto; }
string EstudianteUPS::getFoto() const { return this->foto; }

void EstudianteUPS::setEdad(int _edad) { this->edad = _edad; }
int EstudianteUPS::getEdad() const { return this->edad; }

void EstudianteUPS::setCiudad(string _ciudad) { this->ciudad = _ciudad; }
string EstudianteUPS::getCiudad() const { return this->ciudad; }

void EstudianteUPS::registrarse() {
    cout << "\n\t--- Registro de Estudiante UPS ---" << endl;
    cout << "\tEstudiante registrado: " << this->nombre << endl;
}

void EstudianteUPS::ingresar() {
    int _id, _edad;
    string _cedula, _email, _nombre, _ciudad, _telefono, _foto;

    cout << "\n\t=== INGRESO DE DATOS DE ESTUDIANTE ===" << endl;

    cout << "\tIngrese ID del Estudiante: ";
    cin >> _id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Cedula: ";
    getline(cin, _cedula);

    cout << "\tIngrese Email: ";
    getline(cin, _email);

    cout << "\tIngrese Nombre Completo: ";
    getline(cin, _nombre);

    cout << "\tIngrese Edad: ";
    cin >> _edad;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\tIngrese Ciudad: ";
    getline(cin, _ciudad);

    cout << "\tIngrese Telefono: ";
    getline(cin, _telefono);

    cout << "\tIngrese Foto (nombre archivo): ";
    getline(cin, _foto);

    this->setIdEstudiante(_id);
    this->setCedula(_cedula);
    this->setEmail(_email);
    this->setNombre(_nombre);
    this->setEdad(_edad);
    this->setCiudad(_ciudad);
    this->setTelefono(_telefono);
    this->setFoto(_foto);

    cout << "\n\t Estudiante registrado exitosamente" << endl;
}

void EstudianteUPS::solicitarPrestamo() {
    cout << "\n\t[*] Estudiante " << this->nombre << " solicita prestamo" << endl;
}

void EstudianteUPS::devolverArticulo() {
    cout << "\n\t[*] Estudiante " << this->nombre << " devuelve articulo" << endl;
}

void EstudianteUPS::actualizarDatos() {
    cout << "\n\t Datos del estudiante actualizados" << endl;
}

void EstudianteUPS::imprimir() const {
    cout << "\n\t=== ESTUDIANTE UPS ===" << endl;
    cout << "\tID: " << this->idEstudiante << endl;
    cout << "\tNombre: " << this->nombre << endl;
    cout << "\tCedula: " << this->cedula << endl;
    cout << "\tEmail: " << this->email << endl;
    cout << "\tTelefono: " << this->telefono << endl;
    cout << "\tEdad: " << this->edad << endl;
    cout << "\tCiudad: " << this->ciudad << endl;
    cout << "\tCarrera: " << (this->carrera.empty() ? "No asignada" : this->carrera) << endl;
}