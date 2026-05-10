#pragma once
#include "Articulo.h"

class Balon : public Articulo
{
private:
    string deporte, marca, material;
    float presionAire;
    int talla;

public:
    // Constructores y Destructor
    Balon();
    Balon(int _id, string _nombre, string _deporte, string _marca, float _presion, int _talla, string _material);
    ~Balon();

    // Getters y Setters
    void setDeporte(string _deporte); string getDeporte() const;
    void setMarca(string _marca); string getMarca() const;
    void setPresionAire(float _presion); float getPresionAire() const;
    void setMaterial(string _material); string getMaterial() const;
    void setTalla(int _talla); int getTalla() const;

    // Metodos
    void inflar(float _psi);
    void asignarDeporte(string _deporte);
    bool chequearDesgaste();
    void ingresar();
    string obtenerInfo() override;
    void imprimir() const override;
};