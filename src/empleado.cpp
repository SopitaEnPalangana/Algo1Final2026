#include <iostream>
#include "empleado.hpp"

string Empleado::getNombre(){ return this->nombre;}
int Empleado::getEdad(){ return this->edad;}
string Empleado::getCargo(){ return this->cargo;}
double Empleado::getSalario(){ return this->salario;}
string Empleado::getSucursal(){ return this->sucursal;}

void Empleado::setSalario(double salario){
    this->salario = salario;
}

void Empleado::setSucursal(string suc){
    this->sucursal = suc;
}

void Empleado::mostrarInfo(){
    cout << "----------------------------------------" <<endl;
    cout << "Nombre: " << this->getNombre() << "   -   Edad: " << this->getEdad() <<endl;
    cout << "Salario: $" << this->getSalario() << "(" << this->getCargo() << ")" <<endl;
}

void Empleado::agendar_notificacion(string mensaje, string empl){
    Notificacion* notif = new Notificacion(mensaje, empl);
    this->listaNotificaciones.push_back(notif);
}

void Empleado::revisar_mensajes(){
    cout << "----------------------------------------------------------" <<endl;
    cout << this->getNombre() << " revisa las notificaciones del dia: ";
    if(listaNotificaciones.empty()){
        cout << "No hay notificaciones para " << this->getNombre() <<endl;
    }else{
        cout <<endl;
        for(Notificacion* notif : listaNotificaciones){
            notif->mostrar_notificacion();
        }
    }

}