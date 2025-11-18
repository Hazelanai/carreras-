#ifndef JUGADOR_H
#define JUGADOR_H

#include <string>
using namespace std;

class Jugador {
private:
    string nombre;
    int puntaje; // Puntos obtenidos en la carrera

public:
    Jugador(string n);       
    void mostrar();          
    void sumarPuntos(int p); 
    int getPuntaje();        
    string getNombre();      
};

#endif
