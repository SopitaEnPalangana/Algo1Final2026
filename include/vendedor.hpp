#pragma once
#include <iostream>
#include "empleado.hpp"

using namespace std;

class Vendedor : public Empleado{
    public:
        Vendedor(string nombre, int edad);
        void setCargo() override;
        void trabajar() override;
};