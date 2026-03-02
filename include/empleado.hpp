#pragma once
#include <iostream>
#include "notificacion.hpp"

using namespace std;

class Empleado{
    protected:
        string nombre;
        int edad;
        string cargo;
        double salario;
        string sucursal;
    public:
        string getNombre();
        int getEdad();
        string getCargo();
        double getSalario();
        string getSucursal();
        void setSalario(double salario);
        void setSucursal(string suc);
        virtual void setCargo() = 0;
        virtual void trabajar() = 0;
        void mostrarInfo();
        void agendar_notificacion(string mensaje, string empl);
        void revisar_mensajes();
        vector<Notificacion*> listaNotificaciones;
};