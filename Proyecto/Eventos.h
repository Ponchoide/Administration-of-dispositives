#ifndef EVENTOS_H
#define EVENTOS_H
#include vector
using namespace std;

struct Dispositivo {
int id;
char letra_unidad;
char nombre[50]
bool conectado;
int conectador_conexiones;
};

//las siguinentes son los prototipos de deteccion y manejdores de eventos sisisisi
void detectar_cambio_usb(vector<Dispositivo> & Lista_dispositivos);
void on_dispositivo_conectado(char letra, vector<Dispositivo> & Lista_dispositivos);
void on_dispositivo_desconectado(char letra, vector<Dispositivo> & Lista_dispositivos);
void mostrar_conectados_actuales(const vector<Dispositivo> & Lista_dispositivos);

#endif
