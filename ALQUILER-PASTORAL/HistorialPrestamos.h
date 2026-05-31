#pragma once
#include <iostream>
#include <string>
#include <limits>

using namespace std;

class HistorialPrestamos {
private:
    int idHistorial;
    string fechaCreacion;
    int cantidadPrestamos;
    string ultimaObservacion;

public:
    HistorialPrestamos();
    HistorialPrestamos(int _id, string _fecha);
    ~HistorialPrestamos();

    void setIdHistorial(int _id);
    int getIdHistorial() const;

    void setFechaCreacion(string _fecha);
    string getFechaCreacion() const;

    void setCantidadPrestamos(int _cantidad);
    int getCantidadPrestamos() const;

    void setUltimaObservacion(string _obs);
    string getUltimaObservacion() const;

    void registrarPrestamo(string observacion);
    void imprimirHistorial() const;
};
