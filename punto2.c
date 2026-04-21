#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tarea
{
    int TareaID;       // Numérico autoincremental comenzando en 1000
    char *Descripcion; //
    int Duracion;      // entre 10 – 100
} Tarea;
typedef struct Nodo
{
    Tarea T;
    Nodo *Siguiente;
} Nodo;
Nodo *CrearListaVacia()
{
    return NULL;
}
Nodo *CrearNodo(char descripcion, int Duracion)
{
    Nodo *NuevoNodo = (Nodo *)malloc(sizeof(Nodo));

    NuevoNodo->T.Descripcion = descripcion;
    NuevoNodo->T.Duracion = Duracion;
    NuevoNodo->Siguiente = NULL;
    return NuevoNodo;
}

int main()
{   
    char desc[50];
    int duracion;
    Nodo * start;
    Nodo * Tarea;
    start = CrearListaVacia();
    Nodo *start;
    Nodo * Tarea;

    printf("Ingreso de datos\n");
    printf("Ingrese la descripción de su tarea");
    fgets(desc, sizeof(desc), stdin);
    scanf("%d", duracion);
    
    return 0;
}