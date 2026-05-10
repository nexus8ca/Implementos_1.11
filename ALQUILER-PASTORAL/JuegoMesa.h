#pragma once
#include "Articulo.h"

class JuegoMesa : public Articulo
{
private:
    int cantPiezas;
    string editorial, tiempoJuego;
    int edadMin;
    bool completo;

public:
    // Constructores y Destructor
    JuegoMesa();
    JuegoMesa(int _id, string _nombre, int _piezas, string _editorial, int _edad, string _tiempo);
    ~JuegoMesa();

    // Getters y Setters
    void setCantPiezas(int _piezas); int getCantPiezas() const;
    void setEditorial(string _editorial); string getEditorial() const;
    void setEdadMin(int _edad); int getEdadMin() const;
    void setTiempoJuego(string _tiempo); string getTiempoJuego() const;
    void setCompleto(bool _completo); bool getCompleto() const;

    // Metodos
    int contarPiezas();
    bool validarPiezas();
    void reportarFaltante();
    void ingresar();
    string obtenerInfo() override;
    void imprimir() const override;
};