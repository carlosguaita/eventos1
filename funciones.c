#include <stdio.h>
#include <string.h>
#include "funciones.h"

int menu(){
    int opc;
    printf("Seleccione una opcion:\n");
    printf("1.Crear evento\n");
    printf("2.Editar evento\n");
    printf("3.Listar eventos\n");
    printf("4.Registrar invitados\n");
    printf("5.Editar invitados\n");
    printf("6.Listar invitados\n");
    printf("7.Crear presupuesto\n");
    printf("8.Listar presupuestos\n");
    printf(">> ");
    scanf("%d",&opc);
    return opc;
}

void leerCadena(char *cadena, int n){
    fflush(stdin);
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len]='\0';
}

void crearCliente(Cliente *cliente){
    printf("Ingrese el nombre del cliente: ");
    leerCadena(cliente->nombre,20);
    printf("Ingrese la cedula del cliente: ");
    scanf("%d",&cliente->cedula);
    printf("Ingrese la edad del cliente: ");
    scanf("%d",&cliente->edad);
    printf("Ingrese el telefono del cliente: ");
    scanf("%d",&cliente->telefono);
}

void crearEvento(Evento *eventos, int *cont){
    printf("Ingrese el nombre del evento: ");
    leerCadena(eventos[*cont].nombre,20);
    crearCliente(&eventos[*cont].cliente);
    printf("Ingrese una observacion del evento: ");
    leerCadena(eventos[*cont].observacion,50);
    printf("Ingrese el precio por invitado: ");
    scanf("%f",&eventos[*cont].precioPorInvitado);
    printf("Ingrese la fecha del evento (dd/mm/hh): ");
    leerCadena(eventos[*cont].fecha,20);
    printf("Ingrese el lugar del evento: ");
    leerCadena(eventos[*cont].lugar,50);
    (*cont)++;
}

void listarEventos(Evento *eventos, int *cont){
    //printf("%d\n",*cont);
    printf("#\tNombre\tCliente(Nombre:Cedula)\tFecha\tLugar\tObservacion\n");
    for (int i = 0; i < *cont; i++)
    {
        printf("%d\t%s\tCliente(%s:%d)\t%s\t%s\t%s\n",i,
                                            eventos[i].nombre,
                                            eventos[i].cliente.nombre,
                                            eventos[i].cliente.cedula,
                                            eventos[i].fecha,
                                            eventos[i].lugar,
                                            eventos[i].observacion);
    }
}

void registrarInvitados(Evento *evento){
    printf("Cuantos invitados desea agregar al evento %s: ",evento->nombre);
    scanf("%d",&evento->numInv);
    for (int i = 0; i < evento->numInv; i++)
    {
        printf("Ingrese el nombre del invitado %d: ",i);
        leerCadena(evento->invitados[i].nombre,20);
        printf("Invitado confirmado? 1.Si/2.No: ");
        scanf("%d",&evento->invitados[i].confirmacion);
    }
}

void listarInvitados(Evento *evento){
    printf("Los invitados del evento %s son: ",evento->nombre);
    printf("#\tNombre\tConfimacion\n");
    for (int i = 0; i < evento->numInv; i++)
    {
        printf("%d\t%s\t%s\n",i,
                                evento->invitados[i].nombre,
                                evento->invitados[i].confirmacion==1 ? "Si" : "No");
    }
    
}