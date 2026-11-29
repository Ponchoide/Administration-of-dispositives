#include "Interfaz.h"
#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

void limpiar_pantalla() {
    system("cls");
}

void pausar_pantalla() {
    cout << "\nApachurrar Enter para continuar";
    cin.get();
}

void mostrar_encabezado(const string& titulo) {
    cout << "=========================================\n";
    cout << "  " << titulo << "\n";
    cout << "=========================================\n";
}

void mostrar_menu_principal() {
    cout << "=========================================\n";
    cout << "        DETECTOR DE CONECCIONES          \n";
    cout << "=========================================\n";
    cout << "1. Buscar unidades conectadas\n";
    cout << "2. Agregar un dispositivo\n";
    cout << "3. Buscar dispositivos agregados\n";
    cout << "4. Buscar dispositivo por nombre(ID)\n";
    cout << "5. Actualizar datos de un dispositivo\n";
    cout << "6. Eliminar un dispositivo\n";
    cout << "7. Consultar historial de conexiones\n";
    cout << "8. Generar un informe\n";
    cout << "9. Salir\n";
    cout << "=========================================\n";
}

int mostrar_menu_actualizacion() {
    cout << "\n--- Que actualizamos mi Rey? ---\n";
    cout << "1. Nombre\n";
    cout << "2. Tipo\n";
    cout << "3. Fabricante\n";
    cout << "4. Modelo\n";
    cout << "5. Estado\n";
    cout << "6. Cancelar\n";
    return leer_opcion_menu(1, 6);
}

int leer_opcion_menu(int min, int max) {
    int opcion;
    while (true) {
        cout << "Escoja una opcion (" << min << "-" << max << "): ";
        if (cin >> opcion) {
            // Limpia el salto de linea 
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (opcion >= min && opcion <= max) {
                return opcion;
            }
            mostrar_error("Opcion fuera de rango. Intente de nuevo.");
        } else {
            // si se escribio letras o simbolos en lugar de un numero
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            mostrar_error("No valida. Debe ingresar un numero entero.");
        }
    }
}

int leer_entero(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        } else {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            mostrar_error("No  valido. Ingrese un numero entero.");
        }
    }
}

string leer_texto(const string& mensaje) {
    string texto;
    while (true) {
        cout << mensaje;
        getline(cin, texto);
        if (!texto.empty()) {
            return texto;
        }
        mostrar_error("Este campo no puede estar vacio");
    }
}

bool confirmar_accion(const string& mensaje) {
    string respuesta;
    while (true) {
        cout << mensaje << " (s/n): ";
        getline(cin, respuesta);
        if (respuesta == "s" || respuesta == "S") return true;
        if (respuesta == "n" || respuesta == "N") return false;
        mostrar_error("Responda unicamente con 's' o 'n'");
    }
}

void mostrar_mensaje(const string& mensaje) {
    cout << "\n[INFO] " << mensaje << "\n";
}

void mostrar_error(const string& error) {
    cout << "\n[ERROR] " << error << "\n";
}
