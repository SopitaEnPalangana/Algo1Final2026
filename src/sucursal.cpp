#include <iostream>
#include <vector>
#include "sucursal.hpp"

Sucursal::Sucursal(string razonSocial){this->razonSocial = razonSocial;}

string Sucursal::getRazonSocial(){ return this->razonSocial;}

int Sucursal::getSucNumero(){ return this->SucNumero;}

void Sucursal::setSucNumero(int numero){
    this->SucNumero = numero;
}

void Sucursal::mostrarPersonal(){
    cout << "Personal contratado para Sucursal " << this->getRazonSocial() << ": " <<endl;
    for(Empleado* empl : listaPersonal){
        empl -> mostrarInfo();
    }
}

void Sucursal::contratar(Empleado* empl, double salario){
    empl->setSucursal(this->razonSocial);
    empl->setSalario(salario);
    empl->setCargo();
    this->listaPersonal.push_back(empl);
    cout << empl->getNombre() << " trabajara en " << this->getRazonSocial() <<endl;
}