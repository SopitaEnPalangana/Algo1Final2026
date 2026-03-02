#include <iostream>
#include "encargado.hpp"

Encargado::Encargado(string nombre, int edad){
    this->nombre = nombre;
    this->edad = edad;
}

void Encargado::setCargo(){ 
    this->cargo = "Encargado";
}

void Encargado::trabajar(){
    cout << "   -" << this->getNombre() << " controla todo de 8 a 15hs" <<endl;
}