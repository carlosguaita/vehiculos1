#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    Vehiculo vehiculos[10];

    int cont=0;

    int opc1=0, opc2=0, opc3=0;

    do{

        opc1 = menu();

        switch (opc1)
        {
        case 1:
            registrarVehiculo(vehiculos,&cont);
            break;
        case 3:
            listarVehiculo(vehiculos,&cont);
            break;
        
        default:
            break;
        }



        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        scanf("%d",&opc3);
    }while (opc3==1);
    



    return 0;
}