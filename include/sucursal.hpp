#pragma once
#include <iostream>
#include <vector>
#include "empleado.hpp"

using namespace std;

class Sucursal{
    private:
        int SucNumero;
        string razonSocial;
    public:
        Sucursal(string razonSocial);
        string getRazonSocial();
        int getSucNumero();
        void setSucNumero(int numero);
        void mostrarPersonal();
        void contratar(Empleado* empl, double salario);
        vector<Empleado*> listaPersonal;
};