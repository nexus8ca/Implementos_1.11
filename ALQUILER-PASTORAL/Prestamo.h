#pragma once
#include "Articulo.h"
#include "Prenda.h"
#include <iostream>
#include <string>
#include <ctime>

using namespace std;

class Prestamo
{
private:
    int idPrestamo;
    int idEstudiante;
    Articulo* articulo;
    Prenda* prenda;
    int fechaPrestamo, fechaDevolucion;
    string estado;
    string observaciones;

public:
    // Constructores y Destructor
    Prestamo();
    Prestamo(int _idPrestamo, int _idEstudiante);
    ~Prestamo();

    // Getters y Setters
    void setIdPrestamo(int _id); int getIdPrestamo() const;
    void setIdEstudiante(int _id); int getIdEstudiante() const;
    void setArticulo(Articulo* _articulo); Articulo* getArticulo() const;
    void setPrenda(Prenda* _prenda); Prenda* getPrenda() const;
    void setFechaPrestamo(int _fecha); int getFechaPrestamo() const;
    void setFechaDevolucion(int _fecha); int getFechaDevolucion() const;
    void setEstado(string _estado); string getEstado() const;
    void setObservaciones(string _obs); string getObservaciones() const;

    // Metodos
    void registrar();
    void devolverArticulo();
    void fechaNueva();
    void cambiarEstado(string _estado);
    int calcularDiasPrestamo() const;
    void imprimir() const;
};