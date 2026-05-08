#include <iostream>
#include "../models/Producto.h"
#include "ProductoService.h"

using namespace std;


const int limite = 10;
Producto productos [limite];

int totalProductos = 0;




void ProductoService::agregarProducto(){

  
    if(totalProductos>=limite){
        cout<<"No se pueden agregar mas productos"<<endl;
        return;
    }



    cout<<"--Registar Producto--"<<endl;

    cout<<"Id: ";
    cin>>productos[totalProductos].id;

    cin.ignore();

    cout<<"Nombre: ";
    getline(cin,productos[totalProductos].nombre);



    cout<<"Precio: ";
    cin>>productos[totalProductos].precio;


    cout<<"Fecha de Caducidad: "<<endl;
    cout<<"Dia: ";
    cin>>productos[totalProductos].FechaCaducidad.dia;

    cout<<"Mes: ";
    cin>>productos[totalProductos].FechaCaducidad.mes;


    cout<<"Anio: ";
    cin>>productos[totalProductos].FechaCaducidad.anio;

    totalProductos++;
}

void ProductoService::mostarPProductos(){

}