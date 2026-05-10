#pragma once
#include <iostream>
#include <string>

using namespace std;

class Articulo
{
protected:
    int idArticulo;
    string nombre, estado, descripcion;
    bool disponible;

public:
    // Constructores y Destructor
    Articulo();
    Articulo(int _id, string _nombre, string _estado, string _desc, bool _disponible);
    virtual ~Articulo();

    // Getters y Setters
    void setIdArticulo(int _id); int getIdArticulo() const;
    void setNombre(string _nombre); string getNombre() const;
    void setEstado(string _estado); string getEstado() const;
    void setDescripcion(string _desc); string getDescripcion() const;
    void setDisponible(bool _disponible); bool getDisponible() const;

    // Metodos
    virtual bool verificarDisp();
    virtual void cambiarEstado(string _estado);
    virtual string obtenerInfo();
    virtual void imprimir() const;
};