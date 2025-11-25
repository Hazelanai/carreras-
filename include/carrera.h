#ifndef CARRERA_H
#define CARRERA_H

#include "jugador.h"

class Carrera {
private:
    Jugador* participantes[5]; // Arreglo de jugadores
    int numJugadores;

public:
    Carrera();
    void agregarJugador(Jugador &j);
    void iniciar();
    void mostrarResumen();
    void mostrarOrdenLlegada();
    void mostrarTop3();
    void guardarResultados();
};

#endif
 


cksksjfjsjxosxj

coclcsoadsiaia 