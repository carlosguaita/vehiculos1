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
    printf("3.Listar vehiculo\n");
    printf("4.Registrar cliente\n");
    printf("5.Editar cliente\n");
    printf("6.Listar clientes\n");
    printf("7.Buscar vehiculo\n");
    printf("8.Realizar venta\n");
    printf("9.Listar ventas\n");
    printf(">> ");
    opc = intPositivo();
    return opc;
}

void registrarVehiculo(Vehiculo *vehiculos, int *cont){
    printf("Ingrese el nombre del vehiculo: ");
    leerCadena(vehiculos[*cont].nombre,20);
    printf("Ingrese el precio del vehiculo: ");
    vehiculos[*cont].precio = floatPositivo();
    printf("Ingrese el numero de caracteristicas del vehiculo: ");
    vehiculos[*cont].numCa = intPositivo();
    printf("1.Anio\n2.Kilometraje\n3.Estado\n4.Color\n5.Tipo\n");
    for (int i = 0; i < vehiculos[*cont].numCa ; i++)
    {
        printf("Seleccione una caracteristica: ");
        vehiculos[*cont].caracteristicas[i].categoria=intPositivo();
        printf("Ingrese el valor de la caracteristica %d: ",i);
        leerCadena(vehiculos[*cont].caracteristicas[i].valor,20);
    }
    (*cont)++;
}

void listarVehiculo(Vehiculo *vehiculos, int *cont){
    printf("#\tNombre\tPrecio\n");
    char auxCat[20];
    for (int i = 0; i < *cont; i++)
    {
        printf("%d\t%s\t%.2f\n",i,
                                vehiculos[i].nombre,
                                vehiculos[i].precio);
        printf("\t#\tCaracteristica\tValor\n");                   
        for (int j = 0; j < vehiculos[i].numCa; j++)
        {
            switch (vehiculos[i].caracteristicas[j].categoria)
            {
            case 1:
                strcpy(auxCat,"Anio");
                break;
            case 2:
                strcpy(auxCat,"Kilometraje");
                break;
            case 3:
                strcpy(auxCat,"Estado");
                break;
            case 4:
                strcpy(auxCat,"Color");
                break;
            case 5:
                strcpy(auxCat,"Tipo");
                break;
            }
            printf("\t%d\t%s\t%s\n",j,
                                    auxCat,
                                    vehiculos[i].caracteristicas[j].valor);
        }
    }  
}

void registrarCliente(Cliente *clientes, int *cont){
    printf("Ingrese el nombre del cliente: ");
    leerCadena(clientes[*cont].nombre,20);
    printf("Ingrese el cedula del cliente: ");
    clientes[*cont].cedula = intPositivo();
    printf("Ingrese el presupuesto del cliente: ");
    clientes[*cont].presupuesto = intFlotante();
    printf("Ingrese las preferencias del cliente: ");
    clientes[*cont].numCa = intPositivo();
    printf("1.Anio\n2.Kilometraje\n3.Estado\n4.Color\n5.Tipo\n");
    for (int i = 0; i < clientes[*cont].numCa ; i++)
    {
        printf("Seleccione una caracteristica: ");
        clientes[*cont].caracteristicas[i].categoria=intPositivo();
        printf("Ingrese el valor de la caracteristica %d: ",i);
        leerCadena(clientes[*cont].caracteristicas[i].valor,20);
    }
    (*cont)++;
}

void buscarVehiculo(Vehiculo *vehiculos, int *cont, Cliente *cliente){
    for (int i = 0; i < cliente->numCa; i++)
    {
       for (int j = 0; j < *cont; j++)
       {
            for (int k = 0; k < vehiculos[j].numCa; k++)
            {
                if(cliente->caracteristicas[i].categoria == vehiculos[j].caracteristicas[k].categoria){
                    if (strcmp(cliente->caracteristicas[i].valor,vehiculos[j].caracteristicas[k].valor)==0){
                        // vehiculo con caracteristicas similares a preferencias del cliente
                    }            
                }
            }
            
       }
    }  
}