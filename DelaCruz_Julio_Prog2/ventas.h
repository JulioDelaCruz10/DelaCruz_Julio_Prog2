#ifndef VENTAS_H
#define VENTAS_H

#define MAX_DIAS 30

//PROTOTIPADO
int pedirDias(void);
void ingresarVentas(float ventas[], int n);
float calcularTotal(const float ventas[], int n);
float calcularPromedio(const float ventas[], int n);
float encontrarMaximo(const float ventas[], int n);
void mostrarResultados(const float ventas[], int n);

#endif