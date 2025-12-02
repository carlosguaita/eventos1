#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    Evento eventos[5];
    int cont=0;

    int opc1=0, opc2=0, opc3=0;
    do{

        opc1 = menu();

        switch (opc1)
        {
        case 1:
            crearEvento(eventos,&cont);
            break;
        case 3:
            listarEventos(eventos,&cont);
            break;
        case 4:
            printf("Seleccione el evento al cual desea agregar invitados:\n");
            listarEventos(eventos,&cont);
            printf(">> ");
            scanf("%d",&opc3);
            registrarInvitados(&eventos[opc3]);
            break;
        case 6:
            printf("Seleccione el evento del cual desea ver los invitados:\n");
            listarEventos(eventos,&cont);
            printf(">> ");
            scanf("%d",&opc3);
            listarInvitados(&eventos[opc3]);
            break;
        default:
            break;
        }


        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        scanf("%d",&opc2);
    }while(opc2==1);

    return 0;
}