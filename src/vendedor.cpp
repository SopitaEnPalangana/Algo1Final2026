#include <iostream>
#include "vendedor.hpp"

Vendedor::Vendedor(string nombre, int edad){
    this->nombre = nombre;
    this->edad = edad;
}

void Vendedor::setCargo(){ 
    this->cargo = "Vendedor";
}

void Vendedor::trabajar(){
    cout << "   -" << this->getNombre() << " atiende por mostrador de 8 a 15hs" <<endl;
}