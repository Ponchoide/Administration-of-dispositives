#ifndef INTERFAZ_H
#define INTERFAZ_H

#include <string>

// utilidades
void limpiar_pantalla();
void pausar_pantalla();
void mostrar_encabezado(const std::string& titulo);

// menus
void mostrar_menu_principal();
int mostrar_menu_actualizacion();

// captura y validacion de entradas
int leer_opcion_menu(int min, int max);
int leer_entero(const std::string& mensaje);
std::string leer_texto(const std::string& mensaje);
bool confirmar_accion(const std::string& mensaje);

// mensajes de retroalim
void mostrar_mensaje(const std::string& mensaje);
void mostrar_error(const std::string& error);

#endif
