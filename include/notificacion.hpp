#pragma once
#include <iostream>
#include <vector>

using namespace std;

class Notificacion{
    private:
        string mensaje;
        string empleado;
    public:
        Notificacion(string mensaje, string empleado);
        string getMensaje();
        string getEmpleado();
        void mostrar_notificacion();
};