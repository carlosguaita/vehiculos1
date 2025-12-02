typedef struct{
    char categoria[20];
    char valor[20];
}Caracteristica;

typedef struct{
    char nombre[20];
    int cedula;
    float presupuesto;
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
