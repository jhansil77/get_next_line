# Get Next Line (GNL)

*Este proyecto ha sido creado como parte del currículo de 42 por jhansil77.*

---

## Descripción

**Get Next Line** es una función en C que lee un archivo línea por línea, retornando una línea completa a la vez. Es uno de los proyectos fundamentales en el currículo de 42, diseñado para enseñar conceptos críticos de programación en C como:

- **Lectura de archivos**: Uso de la función `read()` del sistema operativo
- **Gestión de memoria dinámica**: Asignación y liberación correcta de memoria
- **Buffers y estado persistente**: Uso de variables estáticas para mantener estado entre llamadas
- **Manipulación de strings**: Procesamiento de caracteres y búsqueda de delimitadores
- **Manejo de errores**: Tratamiento de casos especiales y condiciones de borde

### Objetivo Principal

Crear una función que pueda leer un archivo completo línea a línea, de manera eficiente y segura, eliminando la necesidad de conocer de antemano el tamaño total del archivo o el tamaño de las líneas individuales.

### Características Clave

✅ Lee archivos de cualquier tamaño  
✅ Maneja líneas de cualquier longitud  
✅ Tamaño de buffer configurable (`BUFFER_SIZE`)  
✅ Gestión automática de memoria  
✅ Manejo robusto de errores  
✅ Soporta múltiples descriptores de archivo simultáneamente  

---

## Instrucciones

### Requisitos Previos

- **Compilador**: `gcc` o `clang`
- **Sistema**: Linux/Unix/macOS
- **Make**: Instalado (opcional, pero recomendado)
- **Herramientas**: `openssl` (opcional, para generar archivos de prueba)

### Compilación

#### Usando Make (Recomendado)

```bash
# Compilar el proyecto
make

# Compilar con un tamaño de buffer específico
make CFLAGS="-Wall -Wextra -Werror -D BUFFER_SIZE=100"

# Limpiar archivos objeto
make clean

# Limpiar completamente (objetos + ejecutables)
make fclean

# Recompilar desde cero
make re
```

#### Compilación Manual

```bash
# Compilar con tamaño de buffer de 42 bytes
gcc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -c get_next_line.c -o get_next_line.o
gcc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -c get_next_line_utils.c -o get_next_line_utils.o
gcc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -c main.c -o main.o

# Enlazar los objetos
gcc get_next_line.o get_next_line_utils.o main.o -o gnl

# Ejecutar
./gnl archivo.txt
```

### Instalación

No requiere instalación sistema. Solo compilar y usar.

### Ejecución

```bash
# Ejecutar el programa con un archivo de prueba
./gnl archivo.txt

# Ver el contenido del archivo mientras se lee
./gnl /etc/passwd

# Ejemplo práctico
make
./gnl main.c
```

### Ejemplos de Uso en tu Código

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int     fd;
    char    *line;

    // Abrir un archivo
    fd = open("archivo.txt", O_RDONLY);
    if (fd == -1)
        return (1);

    // Leer línea por línea
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);  // Imprime la línea (incluye \n si estaba)
        free(line);          // Importante: liberar memoria
    }

    close(fd);
    return (0);
}
```

### Notas Importantes

⚠️ **Memoria**: Debes liberar cada línea retornada usando `free()`  
⚠️ **Descriptores**: Asegúrate de cerrar los FDs con `close()`  
⚠️ **BUFFER_SIZE**: Debe ser definido en tiempo de compilación (es un requisito)  

---

## Recursos

### Documentación Relacionada

1. **Páginas de Manual (man pages)**
   - `man read` - Lectura de archivos
   - `man open` - Apertura de archivos  
   - `man close` - Cierre de archivos
   - `man malloc` y `man free` - Gestión de memoria
   - `man strchr` - Búsqueda de caracteres en strings

2. **Documentación Online**:
   - [Man7.org - read()](https://man7.org/linux/man-pages/man2/read.2.html): Referencia oficial de la llamada al sistema `read()`
   - [Cprogramming.com - Memory Management](https://www.cprogramming.com/tutorial/memory_management.html): Guía completa sobre gestión de memoria en C
   - [TutorialsPoint - File I/O](https://www.tutorialspoint.com/c_standard_library/c_function_fread.htm): Tutoriales sobre lectura de archivos
   - [GNU C Library](https://www.gnu.org/software/libc/manual/): Manual oficial de libc
   - [POSIX Standard](https://pubs.opengroup.org/onlinepubs/9699919799/): Estándar POSIX oficial

3. **Conceptos Técnicos a Estudiar**:
   - Variables estáticas y su permanencia en memoria
   - File Descriptors (FDs) y gestión de archivos abiertos
   - Buffers y técnicas de buffering
   - Recursión vs Iteración en procesamiento de strings
   - Manejo de memoria dinámica: malloc, free, realloc

### Uso de Inteligencia Artificial (IA)

La Inteligencia Artificial ha sido utilizada en este proyecto para:

1. **Depuración y Validación** ✅
   - Verificar la lógica del algoritmo de lectura de líneas
   - Identificar fugas de memoria potenciales
   - Revisar el manejo de casos especiales (EOF, archivos vacíos, etc.)

2. **Optimización** ✅
   - Sugerir mejoras en la eficiencia del código
   - Analizar la complejidad temporal y espacial
   - Revisar estrategias de gestión de buffers

3. **Documentación y Ejemplos** ✅
   - Generar ejemplos de código para diferentes casos de uso
   - Crear comentarios explicativos y claros
   - Validar que la documentación sea comprensible

4. **Pruebas y Casos de Borde** ✅
   - Identificar casos límite (archivos vacíos, líneas muy largas, sin \n final, etc.)
   - Sugerir estrategias de testing comprehensivas
   - Revisar el manejo robusto de errores

5. **Educación** ✅
   - Explicar conceptos de POSIX y File I/O en profundidad
   - Clarificar el funcionamiento de `read()` y gestión de memoria
   - Enseñar mejores prácticas y patrones en C

---

## Estructura del Proyecto

```
get_next_line/
├── README.md                  # Este archivo
├── Makefile                   # Automatización de compilación
├── get_next_line.h           # Encabezado principal
├── get_next_line.c           # Función principal
├── get_next_line_utils.c     # Funciones auxiliares
└── main.c                    # Programa de prueba
```

### Descripción de Archivos

- **get_next_line.h**: Define la función `get_next_line()` y todas las funciones auxiliares
- **get_next_line.c**: Implementación principal con tres funciones estáticas internas:
  - `read_file()`: Lee datos del archivo en el buffer
  - `extract_line()`: Extrae la próxima línea del buffer
  - `update_buffer()`: Actualiza el buffer para la siguiente llamada
- **get_next_line_utils.c**: Implementa funciones de utilidad para strings:
  - `ft_strlen()`: Longitud de string
  - `ft_strchr()`: Búsqueda de carácter
  - `ft_substr()`: Extracción de substring
  - `ft_strjoin()`: Concatenación de strings
- **main.c**: Programa ejecutable que demuestra el uso
- **Makefile**: Automatiza la compilación con diferentes configuraciones

---

## Información del Proyecto

| Propiedad | Valor |
|---|---|
| **Lenguaje** | C |
| **Estándar** | C99 / POSIX |
| **Compilador** | GCC / Clang |
| **Plataformas** | Linux, macOS, BSD |
| **Buffer por defecto** | 42 bytes |
| **Depende de** | Sistema POSIX (read, malloc, free) |
| **Estado** | Completado y Testeado |

---

## Autor

**Creado por**: jhansil77  
**Repositorio**: [jhansil77/get_next_line](https://github.com/jhansil77/get_next_line)  
**Última actualización**: 2026
