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

3. **Educación** ✅
   - Explicar conceptos de POSIX y File I/O en profundidad
   - Clarificar el funcionamiento de `read()` y gestión de memoria
   - Enseñar mejores prácticas y patrones en C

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

