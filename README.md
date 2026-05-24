# Práctica 11 - Archivos Binarios en C++

Repositorio con los códigos de la **Práctica 11: Archivos Binarios**.

## Estudiante
Handdy Ronald Curasi Zevallos

## Curso
Programación Orientada a Objetos II

## Tema
Manejo de archivos binarios en C++ usando `ios::binary`, `read()`, `write()`, `seekg()` y `seekp()`.

## Archivos incluidos

| N° | Archivo | Descripción |
|---:|---|---|
| 01 | `01_copiar_archivo_binario.cpp` | Copia un archivo binario byte por byte. |
| 02 | `02_generar_letras.cpp` | Genera el archivo `Letras.txt` con las letras de la A a la Z. |
| 03 | `03_acceso_aleatorio_letras.cpp` | Usa `seekg()` y `seekp()` para formar la palabra HOLA. |
| 04 | `04_salida_impresora.cpp` | Envía el contenido de `prueba.txt` a un archivo llamado `PRN`. |
| 05 | `05_abrir_texto_modo_binario.cpp` | Abre un archivo de texto en modo binario y lo muestra. |
| 06 | `06_escribir_cadena_binario.cpp` | Guarda una cadena en un archivo usando modo binario. |
| 07 | `07_leer_cadena_binario.cpp` | Lee y muestra la cadena guardada en el archivo. |
| 08 | `08_array_floats_binario.cpp` | Escribe y lee un arreglo de números `float` en un archivo binario. |
| 09 | `09_guardar_struct_alumno.cpp` | Guarda datos de alumnos en `acta.dat` usando una estructura. |
| 10 | `10_leer_acta_dat.cpp` | Lee los datos guardados en `acta.dat` y los muestra. |
| 11 | `11_struct_persona_binario.cpp` | Guarda y lee una estructura `persona` en modo binario. |
| 12 | `12_distancias_ciudades.cpp` | Lee ciudades y distancias desde `plano.txt` y lista las que cumplen un rango. |

## Nota

Algunos programas generan archivos auxiliares al ejecutarse, por ejemplo:

- `Letras.txt`
- `cadena.txt`
- `array.dat`
- `acta.dat`
- `prueba.txt`

Para probar el archivo `12_distancias_ciudades.cpp`, se incluye el archivo `plano.txt`.
