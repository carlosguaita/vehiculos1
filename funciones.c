#include <stdio.h>
#include <string.h>
#include "funciones.h"

void leerCadena(char *cadena, int n){
    fflush(stdin);
    fgets(cadena,n,stdin);
    int len = strlen(cadena)-1;
    cadena[len]='\0';
}

int intPositivo(){
    int num;
    int aux;
    do{
        aux = scanf("%d",&num);
        if (aux != 1 || num<0){
            printf("El dato ingresado es incorrecto, vuelva a ingresarlo: ");
        }
    }while (aux != 1 || num<0);
    return num;
}

float floatPositivo(){
    float num;
    int aux;
    do{
        aux = scanf("%f",&num);
        if (aux != 1 || num<0){
            printf("El dato ingresado es incorrecto, vuelva a ingresarlo: ");
        }
    }while (aux != 1 || num<0);
    return num;
}

int menu(){
    int opc;
    printf("Seleccione una opcion: \n");
    printf("1.Registrar vehiculo\n");
    printf("2.Editar vehiculo\n");
    printf("3.Buscar vehiculo\n");
    printf("4.Registrar cliente\n");
    printf("5.Editar cliente\n");
    printf("6.Listar clientes\n");
    printf("7.Realizar venta\n");
    printf("8.Listar ventas\n");
    printf(">> ");
    opc = intPositivo();
    return opc;
}

void registrarVehiculo(Vehiculo *vehiculos, int *cont){
    printf("Ingrese el nombre del vehiculo: ");
    leerCadena(vehiculos[*cont].nombre,20);
    printf("Ingrese el numero de caracteristicas del vehiculo: ");
    vehiculos[*cont].numCa = intPositivo();
    printf("Ingrese el precio del vehiculo: ");
    vehiculos[*cont].precio = floatPositivo();
    for (int i = 0; i < vehiculos[*cont].numCa ; i++)
    {
        printf("Ingrese el nombre de la caracteristica: ");
        leerCadena(vehiculos[*cont].caracteristicas[i].categoria,20);
        printf("Ingrese el valor de la caracteristica: ");
        leerCadena(vehiculos[*cont].caracteristicas[i].valor,20);
    }
}