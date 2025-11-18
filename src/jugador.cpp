#include "jugador.h"
#include <iostream>
using namespace std;

Jugador::Jugador(string n) {
    nombre = n;
    puntaje = 0;
}

void Jugador::mostrar() {
    cout << "Jugador: " << nombre << " | Puntaje: " << puntaje << endl;
}

void Jugador::sumarPuntos(int p) {
    puntaje += p;
}

int Jugador::getPuntaje() {
    return puntaje;
}

string Jugador::getNombre() {
    return nombre;
}
