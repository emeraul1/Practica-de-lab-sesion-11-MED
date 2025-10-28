/*
Emerson Raúl Ventura Castillo.

Ejercicio 3: Invertir una Cadena de Texto
Descripción: Programa una función recursiva que tome una cadena y devuelva su versión
invertida (ejemplo: "hola" → "aloh").
*/
#include <iostream>
using namespace std;

string InvertirCadena(string cadena) {
    if (cadena.length() <= 1) {
        return cadena;
    } else {
        return cadena[cadena.length() - 1] + InvertirCadena(cadena.substr(0, cadena.length() - 1));
    }
}

int main() {
    string texto = "hola";
    cout << "La cadena original es: " << texto << endl;
    cout << "La cadena invertida es: " << InvertirCadena(texto) << endl;
    return 0;
}