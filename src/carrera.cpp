#include "carrera.h"
#include <iostream>
#include <fstream>
using namespace std;

Carrera::Carrera() {
    numJugadores = 0;
    for(int i = 0; i < 5; i++)
        participantes[i] = nullptr;
}

void Carrera::agregarJugador(Jugador &j) {
    if(numJugadores < 5) {
        participantes[numJugadores] = &j;
        numJugadores++;
    }
}

void Carrera::iniciar() {
    cout << "Carrera iniciada!" << endl;
    // Simulación de puntos aleatorios
    for(int i = 0; i < numJugadores; i++) {
        int puntos = rand() % 100 + 1; // 1 a 100
        participantes[i]->sumarPuntos(puntos);
    }
}

void Carrera::mostrarResumen() {
    cout << "--- Resumen de la carrera ---" << endl;
    for(int i = 0; i < numJugadores; i++) {
        participantes[i]->mostrar();
    }
}

void Carrera::mostrarOrdenLlegada() {
    cout << "--- Orden de llegada ---" << endl;
    // Ordenamiento simple por puntaje (burbuja)
    for(int i = 0; i < numJugadores-1; i++) {
        for(int j = 0; j < numJugadores-i-1; j++) {
            if(participantes[j]->getPuntaje() < participantes[j+1]->getPuntaje()) {
                Jugador* temp = participantes[j];
                participantes[j] = participantes[j+1];
                participantes[j+1] = temp;
            }
        }
    }
    for(int i = 0; i < numJugadores; i++) {
        participantes[i]->mostrar();
    }
}

void Carrera::mostrarTop3() {
    cout << "--- TOP 3 jugadores ---" << endl;
    int top = (numJugadores < 3) ? numJugadores : 3;
    for(int i = 0; i < top; i++) {
        participantes[i]->mostrar();
    }
}

void Carrera::guardarResultados() {
    ofstream archivo("resultados.txt");
    if(!archivo.is_open()) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }

    archivo << "--- Resultados de la carrera ---\n";
    for(int i = 0; i < numJugadores; i++) {
        archivo << participantes[i]->getNombre() << " | Puntaje: " 
                << participantes[i]->getPuntaje() << "\n";
    }
    archivo.close();
    cout << "Resultados guardados en resultados.txt\n";
}
