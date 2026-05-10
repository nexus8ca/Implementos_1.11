#pragma once
#include <iostream>
#include <string>

using namespace std;

class EstudianteUPS
{
private:
    int idEstudiante;
    string nombre, email, telefono, carrera, cedula, foto;
    int edad;
    string ciudad;

public:
    // Constructores y Destructor
    EstudianteUPS();
    EstudianteUPS(int _id, string _cedula, string _email, string _nombre, int _edad, string _ciudad, string _telefono, string _foto);
    ~EstudianteUPS();

    // Getters y Setters
    void setIdEstudiante(int _id); int getIdEstudiante() const;
    void setNombre(string _nombre); string getNombre() const;
    void setEmail(string _email); string getEmail() const;
    void setTelefono(string _telefono); string getTelefono() const;
    void setCarrera(string _carrera); string getCarrera() const;
    void setCedula(string _cedula); string getCedula() const;
    void setFoto(string _foto); string getFoto() const;
    void setEdad(int _edad); int getEdad() const;
    void setCiudad(string _ciudad); string getCiudad() const;

    // Metodos
    void registrarse();
    void ingresar();
    void solicitarPrestamo();
    void devolverArticulo();
    void actualizarDatos();
    void imprimir() const;
};