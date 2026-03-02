#pragma once
#include <iostream>
#include <vector>
#include "sucursal.hpp"
#include "empleado.hpp"

using namespace std;

class CasaMatriz{
    private:
        string nombre;
    public: 
    CasaMatriz(string nombre);
    string getNombre();
    void abrir_sucursal(string razonSocial);
    void crear_notificacion();
    vector<Sucursal*> listaSucursales;
};