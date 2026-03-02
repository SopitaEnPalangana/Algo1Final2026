#include <iostream>
#include "casamatriz.hpp"
#include "cajero.hpp"
#include "encargado.hpp"
#include "vendedor.hpp"

using namespace std;


int main(){

    //Creo la empresa
    CasaMatriz* FarmaciasDelPuerto = new CasaMatriz("Farmacias del Puerto");
    FarmaciasDelPuerto->abrir_sucursal("Portoluro");

    //Creo algunos empleados (vendedores, cajeros y encargados)
    Vendedor* Anita = new Vendedor("Anita Rebollo", 27);  
    Cajero* Julieta = new Cajero("Julieta Duhalde", 38);
    Encargado* Victoria = new Encargado("Victoria Cazanave", 36);

    FarmaciasDelPuerto->listaSucursales[0]->contratar(Anita, 7000);
    FarmaciasDelPuerto->listaSucursales[0]->contratar(Julieta, 8000);
    FarmaciasDelPuerto->listaSucursales[0]->contratar(Victoria, 10000);

    FarmaciasDelPuerto->abrir_sucursal("Tejedor");
    Vendedor* Denisse = new Vendedor("Denisse Millan", 31);
    Cajero* Santiago = new Cajero("Santiago Perez", 27);
    Encargado* Facundo = new Encargado("Facundo Lopez", 43);

    FarmaciasDelPuerto->listaSucursales[1]->contratar(Denisse, 7000);
    FarmaciasDelPuerto->listaSucursales[1]->contratar(Santiago, 7500);
    FarmaciasDelPuerto->listaSucursales[1]->contratar(Facundo, 10000);

    //Muestro empleados por sucursal
    for(Sucursal* sucursal : FarmaciasDelPuerto->listaSucursales){
        cout <<endl;
        cout << "-----------------------------------------------------------------------------" <<endl;
        sucursal->mostrarPersonal();
    }

    //Creo algunas notif solo para que haya algunas
    Victoria->agendar_notificacion("Realizar pedido de psicofarmacos", Victoria->getNombre());
    Santiago->agendar_notificacion("Frentear mercaderia de venta libre", Santiago->getNombre());
    Anita->agendar_notificacion("Facturar pedidos pendientes del dia 5", Anita->getNombre());

    int accion;
    do{
        cout <<endl;
        cout << "*****                 Gestion de " << FarmaciasDelPuerto->getNombre() << "               *****" <<endl;
        cout <<endl;
        cout << " 1 - Enviar Notificacion a empleado /  2 - Abrir Sucursales    /   3 - Cerrar Sucursales y salir" <<endl;
        cout << " 0 - Salir" <<endl;
        cout << " Su eleccion: ";
        cin >> accion;
        switch (accion){
            case 1:
                FarmaciasDelPuerto->crear_notificacion();
                break;
            case 2:
                //Todos los empleados trabajan en sus respectivas sucursales
                for(Sucursal* sucursal : FarmaciasDelPuerto->listaSucursales){
                    for(Empleado* empleado : sucursal->listaPersonal){
                        empleado->revisar_mensajes();
                        empleado->trabajar();
                    }    
                }
                break;        
            case 3:
                cout << "Cerrando sucursales" <<endl;
                accion = 0;
                break;
            default:
                cout << "   !   " <<endl;
                cout << "Ingrese una opcion valida porfavor." <<endl;
                cout << "   !   " <<endl;
                break;
        }
    }while(accion != 0);

    cout << "Saliendo del sistema. Hasta maniana!" <<endl;


    for(Sucursal* sucursal : FarmaciasDelPuerto->listaSucursales){
        for(Empleado* empleado : sucursal->listaPersonal){
            for(Notificacion* notif : empleado->listaNotificaciones){
                delete notif;
                cout << "Notificacion eliminada" <<endl;
            }
        }
        delete sucursal;
        cout << "Sucursal eliminada" <<endl;
    }
    delete Anita;
    delete Julieta;
    delete Victoria;
    delete Denisse;
    delete Santiago;
    delete Facundo;
    delete FarmaciasDelPuerto;

    cout << "----------------" <<endl;
    cout << "Memoria liberada" <<endl;
    cout << "----------------" <<endl;

    return 0;
}