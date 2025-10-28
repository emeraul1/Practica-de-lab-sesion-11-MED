/*
Emerson Raúl Ventura Castillo.

Ejercicio Propuesto 1: Invertir un Número
Descripción: Crear una función recursiva que invierta un número entero. Por
ejemplo, 1234 debe convertirse en 4321
*/
#include <iostream>
#include <cmath>
using namespace std;

int InvertirNumnero(int n){
    if (n < 10){
        return n;
    } else{
        int potencia = (int)floor(log10(n));
        return (n % 10) * (int)pow(10, potencia) + InvertirNumnero(n/10);
    }
}

int main(){

    int n;
    cout <<"Ingrese un numero entero para invertirlo: ";
    cin >> n;

    cout <<"El numereo invertido de " << n << " es: "<< InvertirNumnero(n);

    return 0;
}