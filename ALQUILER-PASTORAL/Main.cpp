#include "EstudianteUPS.h"
#include "Prestamo.h"
#include "Articulo.h"
#include "Balon.h"
#include "JuegoMesa.h"
#include "Prenda.h"
#include "Inventario.h"
#include "HistorialPrestamos.h"
#include <iostream>
#include <vector>
#include <locale.h>
using namespace std;

vector<EstudianteUPS> listaEstudiantes;
vector<Articulo*> listaInventario;
vector<Prestamo> listaPrestamos;

// Nuevos objetos globales
Inventario inventarioGeneral(1, "Administrador", "Bodega UPS", 100);
HistorialPrestamos historial(1, "2026-05-31");

void registrarEstudiante() {
    EstudianteUPS nuevoE;
    nuevoE.ingresar();
    listaEstudiantes.push_back(nuevoE);
    cout << "\t Estudiante guardado en el sistema." << endl;
}

void registrarArticulo() {
    int tipo;
    cout << "\n\tTipo de articulo (1. Balon / 2. Juego de Mesa): ";
    cin >> tipo;

    if (tipo == 1) {
        Balon* b = new Balon();
        b->ingresar();
        listaInventario.push_back(b);
        inventarioGeneral.agregarArticulo(b->getNombre());
    }
    else {
        JuegoMesa* j = new JuegoMesa();
        j->ingresar();
        listaInventario.push_back(j);
        inventarioGeneral.agregarArticulo(j->getNombre());
    }
}

void realizarPrestamo() {
    if (listaEstudiantes.empty() || listaInventario.empty()) {
        cout << "\n\t Error: Necesita al menos un estudiante y un articulo registrado." << endl;
        return;
    }

    cout << "\n\t--- Seleccione Estudiante ---" << endl;
    for (size_t i = 0; i < listaEstudiantes.size(); i++) {
        cout << "\t" << i << ". " << listaEstudiantes[i].getNombre()
             << " (ID: " << listaEstudiantes[i].getIdEstudiante() << ")" << endl;
    }
    int selEst; cin >> selEst;

    cout << "\n\t--- Seleccione Articulo ---" << endl;
    for (size_t i = 0; i < listaInventario.size(); i++) {
        if (listaInventario[i]->verificarDisp()) {
            cout << "\t" << i << ". " << listaInventario[i]->obtenerInfo() << endl;
        }
    }
    int selArt; cin >> selArt;

    Prestamo nuevoP(listaPrestamos.size() + 1, listaEstudiantes[selEst].getIdEstudiante());
    nuevoP.setArticulo(listaInventario[selArt]);
    listaInventario[selArt]->setDisponible(false);
    listaInventario[selArt]->setEstado("Prestado");

    listaPrestamos.push_back(nuevoP);

    // Registrar en historial
    historial.registrarPrestamo("Préstamo de " + listaInventario[selArt]->getNombre());

    cout << "\n\t=======================================" << endl;
    cout << "\t       RESUMEN DE PRESTAMO GENERADO    " << endl;
    cout << "\t=======================================" << endl;
    cout << "\tPRESTAMISTA: " << listaEstudiantes[selEst].getNombre() << endl;
    cout << "\tARTICULO:    " << listaInventario[selArt]->getNombre() << endl;
    cout << "\tESTADO:      Activo" << endl;
    cout << "\t=======================================\n" << endl;
}

void verInventario() {
    inventarioGeneral.imprimirInventario();
}

void verHistorial() {
    historial.imprimirHistorial();
}

int main() {
    setlocale(LC_ALL, "spanish");
    int opcion = 0;

    do {
        cout << "\n\t*** GESTION DE PRESTAMOS UPS ***" << endl;
        cout << "\t1. Registrar Estudiante" << endl;
        cout << "\t2. Registrar Articulo en Inventario" << endl;
        cout << "\t3. Crear Nuevo Prestamo (Vincular)" << endl;
        cout << "\t4. Ver Historial de Prestamos" << endl;
        cout << "\t5. Ver Inventario General" << endl;
        cout << "\t6. Salir" << endl;
        cout << "\tOpcion: "; cin >> opcion;

        switch (opcion) {
        case 1: registrarEstudiante(); break;
        case 2: registrarArticulo(); break;
        case 3: realizarPrestamo(); break;
        case 4: verHistorial(); break;
        case 5: verInventario(); break;
        }
        system("pause");
        system("cls");
    } while (opcion != 6);

    for (auto a : listaInventario) delete a;

    return 0;
}
