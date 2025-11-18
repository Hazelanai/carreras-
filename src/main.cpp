#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "jugador.h"
#include "carrera.h"
using namespace std;

int main() {
    srand(time(0));
    int opcion;
    Jugador* jugadores[5] = {nullptr};
    int numJugadores = 0;
    Carrera carrera;

    do {
        cout << "|---------------- MENU  ----------------|" << endl;
        cout << "| 1. Registrar jugadores                |" << endl;
        cout << "| 2. Iniciar carrera                    |" << endl;
        cout << "| 3. Mostrar estadisticas               |" << endl;
        cout << "| 4. Mostrar resumen de cada carrera    |" << endl;
        cout << "| 5. Mostrar orden de llegada           |" << endl;
        cout << "| 6. Mostrar top 3 jugadores            |" << endl;
        cout << "| 7. Guardar resultados en archivo      |" << endl;
        cout << "| 8. Salir                              |" << endl;
        cout << "|---------------------------------------|" << endl;
        cin >> opcion;

        switch (opcion) {

            case 1: {
                cout << "Registrar jugadores" << endl;
                int n;
                cout << "¿Cuántos jugadores desea registrar (2-5)? ";
                cin >> n;
                if (n < 2 || n > 5) {
                    cout << "Número inválido.\n";
                    break;
                }
                for(int i = 0; i < numJugadores; i++)
                    delete jugadores[i];

                numJugadores = n;
                for(int i = 0; i < numJugadores; i++) {
                    string nombre;
                    cout << "Nombre del jugador " << i+1 << ": ";
                    cin >> nombre;
                    jugadores[i] = new Jugador(nombre);
                    carrera.agregarJugador(*jugadores[i]);
                }
                break;
            }

            case 2:
                if(numJugadores == 0) cout << "Primero registre jugadores.\n";
                else carrera.iniciar();
                break;

            case 3:
                for(int i = 0; i < numJugadores; i++)
                    jugadores[i]->mostrar();
                break;

            case 4:
                carrera.mostrarResumen();
                break;

            case 5:
                carrera.mostrarOrdenLlegada();
                break;

            case 6:
                carrera.mostrarTop3();
                break;

            case 7:
                carrera.guardarResultados();
                break;

            case 8:
                cout << "Saliendo del programa.\n";
                break;

            default:
                cout << "Opción inválida.\n";
        }

        if (opcion != 8) {
            cout << "Presione ENTER para continuar\n";
            cin.ignore();
            cin.get();
            system("cls");
        }

    } while(opcion != 8);

    for(int i = 0; i < numJugadores; i++)
        delete jugadores[i];

    return 0;
}
