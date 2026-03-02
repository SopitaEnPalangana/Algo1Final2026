#include <iostream>
#include <vector>
#include "casamatriz.hpp"

CasaMatriz::CasaMatriz(string nombre){this->nombre = nombre;}

string CasaMatriz::getNombre(){
    return this->nombre;}

void CasaMatriz::abrir_sucursal(string razonSocial){
    Sucursal* nuevaSuc = new Sucursal(razonSocial);
    int contador = 0;
    for(Sucursal* sucursal : listaSucursales){
        contador++;
    }
    nuevaSuc->setSucNumero(contador);
    this->listaSucursales.push_back(nuevaSuc);

    cout << "\n*-*-*-*-*" <<endl;
    cout << "Nueva sucursal: " <<endl;
    cout << "Numero: " << nuevaSuc->getSucNumero() <<endl;
    cout << "Razon Social: " << nuevaSuc->getRazonSocial() <<endl;
    cout << "*-*-*-*-*\n" <<endl;
}

void CasaMatriz::crear_notificacion(){
    int contadorSuc = 1;
    int sucursalElegida;
    cout <<endl;
    cout << "\n Listado de sucursales activas: " <<endl;

    for(Sucursal* sucursal : listaSucursales){
        cout << contadorSuc << " - " << sucursal->getRazonSocial() <<endl;
        contadorSuc++;
    }
    cout << "Seleccione la sucursal: ";
    cin >> sucursalElegida; 
    sucursalElegida = sucursalElegida-1;
    cout << "Sucursal Elegida: " << listaSucursales[sucursalElegida]->getRazonSocial() <<endl;
    cout <<endl;

    int contadorEmpl = 1;
    int empleadoElegido;
    cout << "Empleados en sucursal " << listaSucursales[sucursalElegida]->getRazonSocial() << ": " <<endl;
    for(Empleado* empl : listaSucursales[sucursalElegida]->listaPersonal){
        cout << contadorEmpl << " - " << empl->getNombre() << " ( " << empl->getCargo() << ")" <<endl;
        contadorEmpl++;
    }
    cout << "Seleccione el empleado: ";
    cin >> empleadoElegido;
    empleadoElegido = empleadoElegido-1;
    string nombreEmpleado = listaSucursales[sucursalElegida]->listaPersonal[empleadoElegido]->getNombre();

    string mensaje;
    cin.ignore();
    cout << "Mensaje: ";
    getline(cin, mensaje);

    listaSucursales[sucursalElegida]->listaPersonal[empleadoElegido]->agendar_notificacion(mensaje, nombreEmpleado);
}