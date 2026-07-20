#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h> // REQUERIDO: Para usar free()
#include <unistd.h> // REQUERIDO: Para usar close() y constantes de FD

int main(int argc, char **argv)
{
    int     fd;
    char    *line;
    int     count;

    // 1. COMPROBACIÓN DE ARGUMENTOS
    if (argc < 2)
    {
        printf("Uso: ./test_gnl <archivo.txt>\n");
        return (1);
    }

    // 2. LA TRAMPA DE LA EVALUACIÓN: Probar FDs inválidos primero
    // Tu función DEBE devolver NULL inmediatamente sin romper el programa
    line = get_next_line(-1);
    if (line != NULL)
        printf("⚠️ ERROR: GNL no devolvió NULL con FD negativo (-1)\n");
    free(line);

    line = get_next_line(999);
    if (line != NULL)
        printf("⚠️ ERROR: GNL no devolvió NULL con un FD que no existe\n");
    free(line);

    // 3. APERTURA DEL ARCHIVO REAL
    fd = open(argv[1], O_RDONLY);
    if (fd == -1)
    {
        printf("Error al abrir el archivo.\n");
        return (1);
    }

    // 4. LECTURA LÍNEA POR LÍNEA
    count = 1;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("Linea %d: %s", count, line);
        free(line); // Correcto: Evita leaks en cada ciclo
        count++;
    }

    close(fd);
    printf("\nFin de la lectura.\n");
    return (0);
}