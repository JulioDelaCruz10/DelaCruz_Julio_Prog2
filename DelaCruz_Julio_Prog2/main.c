#include <stdio.h>
#include <stdlib.h>
#include "ventas.h"

int main(void) {
    printf("Registro de ventas diarias \n");

    int dias = pedirDias();

   
    float *ventas = (float *) malloc(sizeof(float) * dias);
    if (ventas == NULL) {
        fprintf(stderr, "Error: no se pudo reservar memoria.\n");
        return 1;
    }

    ingresarVentas(ventas, dias);

    mostrarResultados(ventas, dias);

    free(ventas);

    printf("Programa finalizado\n");
    return 0;
}