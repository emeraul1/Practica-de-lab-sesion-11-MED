/*
Emerson Raúl Ventura Castillo.

Ejercicio Propuesto 2: Suma de Elementos de un Arreglo
Descripción: Implementar una función recursiva que calcule la suma de todos los
elementos de un arreglo.
*/
#include <iostream>
using namespace std;

int SumaArreglo(int array[], int n) {
    if (n == 1) {
        return array[0];
    } else {
        return array[n - 1] + SumaArreglo(array, n - 1);
    }
}

int main(){

    int array[5]={1,2,3,4,5};
    int tamanio = 5;
    cout <<"Hallando la suma de una arreglo."<< endl;
    cout <<"La suma del arreglo es: " << SumaArreglo(array, tamanio);

    return 0;
}