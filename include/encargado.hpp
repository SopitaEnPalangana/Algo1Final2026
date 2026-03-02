#pragma once
#include <iostream>
#include "empleado.hpp"

using namespace std;

class Encargado : public Empleado{
    public:
        Encargado(string nombre, int edad);
        void setCargo() override;
        void trabajar() override;
};