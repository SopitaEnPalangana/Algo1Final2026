#pragma once
#include <iostream>
#include "empleado.hpp"

using namespace std;

class Cajero : public Empleado{
    public:
        Cajero(string nombre, int edad);
        void setCargo() override;
        void trabajar() override;
};