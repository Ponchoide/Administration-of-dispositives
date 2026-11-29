#include "Interfaz.h"

int main() {
    int opcion = 0;
//Aqui le puse texto para que vean que tienen que poner en cada Case
    do {
        limpiar_pantalla();
        mostrar_menu_principal();
        opcion = leer_opcion_menu(1, 9);

        limpiar_pantalla();
        switch (opcion) {
            case 1:
                mostrar_encabezado("BUSCAR QUE HAY CONECTADO");
                mostrar_mensaje("Funcion deteccion de USB pinche brayan .");
                break;
            case 2:
                mostrar_encabezado("REGISTRAR DISPOSITIVO");
                mostrar_mensaje("para registrar dispositivo");
                break;
            case 3:
                mostrar_encabezado("DISPOSITIVOS REGISTRADOS");
                mostrar_mensaje("funcion para imprimir la lista");
                break;
            case 4:
                mostrar_encabezado("BUSCAR DISPOSITIVO POR ID");
                mostrar_mensaje("llamar la busquedo ");
                break;
            case 5:
                mostrar_encabezado("ACTUALIZAR DISPOSITIVO");
                mostrar_menu_actualizacion();
                break;
            case 6:
                mostrar_encabezado("ELIMINAR DISPOSITIVO");
                confirmar_accion("funcion para eliminar dispositivo");
                break;
            case 7:
                mostrar_encabezado("HISTORIAL DE CONEXIONES");
                mostrar_mensaje("funcion de lectura del historial");
                break;
            case 8:
                mostrar_encabezado("GENERAR REPORTE");
                mostrar_mensaje("funcion para exportar archivo de hist");
                break;
            case 9:
                mostrar_mensaje("Saliendo del monitoreo");
                break;
        }

        if (opcion != 9) {
            pausar_pantalla();
        }
    } while (opcion != 9);

    return 0;
}
