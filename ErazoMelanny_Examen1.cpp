/*
Nombre del estudiante: Melanny Erazo
Fecha: 29/07/2026

Tema: Sistema de registro y análisis de notas

Entrada: cantidad, nombres, notas, opción del menú y nombre a buscar
Proceso: validar, almacenar, recorrer, calcular y buscar
Salida: reporte general y resultado de búsqueda
*/

#include <iostream>
#include <string>
using namespace std;

string nombres [20];
int notas[20];
int cantidad = 0;

int main(){
    int opcion;
    do{
        cout << "=====MENU PRINCIPAL=====";
        cout << "1. Registrar estudiantes";
        cout << "2. Mostrar reporte";
        cout << "3. Buscar Estudiantes";
        cout << "4. Salir";
        cin >> opcion;

        if ((opcion == 2 or opcion == 3) and cantidad == 0) {
            cout << "ERROR: No hay datos, registra datos en la opcion 1"
        }
        else if (opcion == 1){
            registrarNombresYNotas();
        }
        else if (opcion == 2){
            mostr
        }

    }
    return 0;
}




