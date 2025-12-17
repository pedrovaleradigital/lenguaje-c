# Proyecto de Aprendizaje en Lenguaje C

Este repositorio contiene archivos de ejemplo en el lenguaje de programación C.

**Autor: Pedro Valera**

## Archivos

### 1. `hola.c`
El clásico "Hola Mundo" para verificar que el entorno de desarrollo y el compilador funcionan correctamente.

### 2. `adivina_numero.c`
Un juego interactivo de "Adivina el Número" que demuestra el uso de:
- **Aleatoriedad**: Uso de `rand()` y `srand(time(0))`.
- **Bucles**: `do-while` para repetir el juego hasta acertar.
- **Condicionales**: `if-else` para dar pistas (mayor/menor).
- **Entrada/Salida**: `printf` y `scanf`.

#### Nota sobre Caracteres Especiales en Windows
En Windows, la consola a veces no muestra correctamente los acentos o caracteres especiales (ñ, á, é, etc.) debido a conflictos de codificación (UTF-8 vs CP850/Windows-1252).

Para solucionar esto, incluimos la librería `<windows.h>` y configuramos la página de códigos de salida a UTF-8 al inicio del `main`:

```c
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001); // Forzar UTF-8 en la consola de Windows
    // ... resto del código
}
```

## Cómo Compilar y Ejecutar

Para compilar los archivos, necesitas un compilador como GCC. Abre tu terminal en la carpeta del proyecto.

### Compilar
```bash
gcc nombre_archivo.c -o nombre_programa.exe
```
*Ejemplo:* `gcc adivina_numero.c -o adivina_numero.exe`

### Ejecutar
Una vez compilado, ejecuta el archivo `.exe` generado:

```bash
.\nombre_programa.exe
```
*Ejemplo:* `.\adivina_numero.exe`
