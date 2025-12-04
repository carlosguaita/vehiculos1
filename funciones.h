typedef struct{
    int categoria;
    char valor[20];
}Caracteristica;

typedef struct{
    char nombre[20];
    int cedula;
    float presupuesto;
    int numCa;
    Caracteristica caracteristicas[5];
}Cliente;

typedef struct{
    char nombre[20];
    int numCa;
    Caracteristica caracteristicas[8];
    float precio;
}Vehiculo;

typedef struct{
    Vehiculo vehiculo;
    Cliente cliente;
    float precioVenta;
    int formaPago;
}Venta;

void leerCadena(char *cadena, int n);
int intPositivo();
float floatPositivo();
int menu();
void registrarVehiculo(Vehiculo *vehiculos, int *cont);
void listarVehiculo(Vehiculo *vehiculos, int *cont);
