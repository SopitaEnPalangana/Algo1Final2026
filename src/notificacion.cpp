#include <iostream>
#include "notificacion.hpp"

Notificacion::Notificacion(string mensaje, string empleado){
    this->mensaje = mensaje;
    this->empleado = empleado;
}

string Notificacion::getMensaje(){ return this->mensaje;}
string Notificacion::getEmpleado(){return this->empleado;}
void Notificacion::mostrar_notificacion(){
    cout << "***" <<endl;
    cout << "Notificacion para " << this->getEmpleado() <<endl;
    cout << "'" << this->getMensaje() << "'" <<endl;
    cout << "***" <<endl;
}