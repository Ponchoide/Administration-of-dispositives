#include "Eventos.h"
#include "Interfaz.h"
#include <windows.h>
#include <cstring>
#include <string>

using namespace std;

// Guarda qué letras estaban conectadas en el escaneo anterior
static DWORD unidades_anteriores = 0;

static DWORD obtener_mascara_usb() {
    DWORD unidades_actuales = 0;
    DWORD mascara = GetLogicalDrives();

    for (int i = 0; i < 26; ++i) {
        if (mascara & (1 << i)) {
            char ruta[] = { static_cast<char>('A' + i), ':', '\\', '\0' };
            if (GetDriveTypeA(ruta) == DRIVE_REMOVABLE) {
                unidades_actuales |= (1 << i);
            }
        }
    }
    return unidades_actuales;
}

void detectar_cambios_usb(vector<Dispositivo>& lista_dispositivos) {
    DWORD unidades_actuales = obtener_mascara_usb();
    DWORD cambios = unidades_actuales ^ unidades_anteriores;

    if (cambios != 0) {
        for (int i = 0; i < 26; ++i) {
            DWORD bit = (1 << i);
            if (cambios & bit) {
                char letra = 'A' + i;
                if (unidades_actuales & bit) {
                    on_dispositivo_conectado(letra, lista_dispositivos);
                } else {
                    on_dispositivo_desconectado(letra, lista_dispositivos);
                }
            }
        }
        unidades_anteriores = unidades_actuales;
    }
}

void on_dispositivo_conectado(char letra, vector<Dispositivo>& lista_dispositivos) {
    string aviso = "[EVENTO SO] Nueva unidad extraible conectada en " + string(1, letra) + ":\\";
    mostrar_mensaje(aviso);

    // Buscar si la unidad ya estaba registrada para actualizarla
    for (auto& disp : lista_dispositivos) {
        if (disp.letra_unidad == letra) {
            disp.conectado = true;
            disp.contador_conexiones++;
            return;
        }
    }

    // Si no existia pos crear un registro nuevo
    Dispositivo nuevo;
    nuevo.id = static_cast<int>(lista_dispositivos.size()) + 1;
    nuevo.letra_unidad = letra;
    strncpy(nuevo.nombre, "USB Detectada", sizeof(nuevo.nombre) - 1);
    nuevo.nombre[sizeof(nuevo.nombre) - 1] = '\0';
    nuevo.conectado = true;
    nuevo.contador_conexiones = 1;

    lista_dispositivos.push_back(nuevo);
}

void on_dispositivo_desconectado(char letra, vector<Dispositivo>& lista_dispositivos) {
    string aviso = "[EVENTO SO] Unidad extraible desconectada de " + string(1, letra) + ":\\";
    mostrar_mensaje(aviso);

    for (auto& disp : lista_dispositivos) {
        if (disp.letra_unidad == letra) {
            disp.conectado = false;
            return;
        }
    }
}

void mostrar_conectados_actuales(const vector<Dispositivo>& lista_dispositivos) {
    bool hay_conectados = false;
    for (const auto& disp : lista_dispositivos) {
        if (disp.conectado) {
            string info = "ID: " + to_string(disp.id) +
                          " | Unidad: " + string(1, disp.letra_unidad) + ":\\" +
                          " | Nombre: " + string(disp.nombre) +
                          " | Conexiones: " + to_string(disp.contador_conexiones);
            mostrar_mensaje(info);
            hay_conectados = true;
        }
    }

    if (!hay_conectados) {
        mostrar_mensaje("No hay unidades extraibles conectadas en este momento.");
    }
}
