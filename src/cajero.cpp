#include <iostream>
#include "cajero.hpp"

Cajero::Cajero(string nombre, int edad){
    this->nombre = nombre;
    this->edad = edad;
}

void Cajero::setCargo(){ 
    this->cargo = "Cajero";
}

void Cajero::trabajar(){
    cout << "   -" << this->getNombre() << " cobra a los clientes de 8 a 15hs" <<endl;
}