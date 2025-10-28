/*
Emerson Raúl Ventura Castillo.

Ejercicio 4: Contar Vocales en una Cadena
Descripción: Desarrolla una función recursiva que cuente cuántas vocales contiene una
cadena de texto.
*/
#include <iostream>
using namespace std;

int CatidadVocales(string cadena){
    if(cadena.length() == 0 ){
        return 0;
    } else {
        char ultima = tolower(cadena[cadena.length() - 1]); 
        int esVocal = (ultima == 'a' || ultima == 'e' || ultima == 'i' || ultima == 'o' || ultima == 'u') ? 1 : 0;
        return esVocal + CatidadVocales(cadena.substr(0, cadena.length() - 1));
    }
}

int main(){

    string palabra = "Hola";
    cout <<"La cantidad de vocales que tiene la palabra "<< palabra << " es: " << CatidadVocales(palabra) << endl;;

    return 0;
}