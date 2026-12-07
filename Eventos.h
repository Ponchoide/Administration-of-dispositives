#ifndef EVENTOS_H
#define EVENTOS_H
#include <vector>

// Estructura compatible con archivos binarios de acceso aleatorio
struct Dispositivo {
    int id;
    char letra_unidad;
    char nombre[50];
    bool conectado;
    int contador_conexiones;
};

void detectar_cambios_usb(std::vector<Dispositivo>& lista_dispositivos);
void on_dispositivo_conectado(char letra, std::vector<Dispositivo>& lista_dispositivos);
void on_dispositivo_desconectado(char letra, std::vector<Dispositivo>& lista_dispositivos);
void mostrar_conectados_actuales(const std::vector<Dispositivo>& lista_dispositivos);

#endif
