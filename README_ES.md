[English](README.md) | **Español**

*Este proyecto ha sido creado como parte del currículo de 42 por mechicai*

# Libft

## Descripción

**Libft** es una librería estática escrita en C que reimplementa un conjunto de funciones fundamentales de la biblioteca estándar (`libc`) además de incluir funciones adicionales de manipulación de cadenas, memoria y estructuras de datos (listas enlazadas).

El objetivo principal del proyecto es:

- Comprender en profundidad el funcionamiento interno de funciones básicas de C.
- Trabajar con memoria dinámica y punteros de forma rigurosa.
- Escribir código conforme a una norma estricta (Norma 42).
- Garantizar ausencia de *memory leaks*, *segmentation faults* y comportamientos indefinidos fuera de los casos permitidos.
- Diseñar una base reutilizable para proyectos posteriores del currículo.

La librería generada es **libft.a** y está pensada para ser reutilizada en futuros proyectos en C.

---

## Características principales

- Reimplementación fiel de funciones estándar de `libc`.
- Implementación de funciones adicionales de manipulación de strings.
- Implementación completa de listas enlazadas (bonus).
- Compilación con `-Wall -Wextra -Werror`.
- Sin variables globales.
- Gestión correcta de memoria dinámica.
- Supera todos los tests de Francinette (tester de 42) incluyendo el bonus.

---

## Estructura del proyecto

```
.
├── Makefile
├── libft.h
├── ft_*.c
├── ft_*_bonus.c
└── libft.a (generado tras compilación)
```

---

## Compilación

El proyecto incluye un `Makefile` con las siguientes reglas:

### Compilar la parte obligatoria

+ **make** o **make all**
+ Genera: **libft.a**


---

### Compilar incluyendo bonus


+ **make bonus**
+ Esto añade a la librería las funciones de listas enlazadas

---

### Limpiar objetos

+ **make clean**

---

### Limpiar completamente

+ **make fclean**
+ Elimina:
	- Archivos `.o`
	- `libft.a`

---

### Recompilar completamente

+ **make re**

---

## Uso de la librería

1. Incluir el header en tu proyecto:

```c
#include "libft.h"
```

2. Compilar enlazando la librería:

	Ejemplo de uso

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *s = ft_strdup("Hola mundo");
    printf("%s\n", s);
    free(s);
    return (0);
}
```

Compilar así:
```bash
cc main.c libft.a
```

---

# Descripción detallada de la librería

La librería se divide en tres grandes bloques:


## 1️. Funciones reimplementadas de libc

Estas funciones replican el comportamiento descrito en sus correspondientes páginas del manual (`man`), con el prefijo `ft_`.

### Funciones de clasificación de caracteres

- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`

### Manipulación de memoria

- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`

### Manipulación de strings

- `ft_strlen`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`
- `ft_strdup`

### Conversión y transformación

- `ft_atoi`
- `ft_toupper`
- `ft_tolower`

### Gestión de memoria dinámica

- `ft_calloc`

Todas estas funciones respetan el comportamiento original descrito en `man`, incluyendo casos límite.

---

## 2️. Funciones adicionales

Estas funciones no forman parte directa de `libc` o extienden su funcionalidad:

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
- `ft_itoa`
- `ft_strmapi`
- `ft_striteri`

### Envío a file descriptor

- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

Estas funciones permiten escribir en cualquier file descriptor (fd), facilitando su uso con `stdout`, `stderr` o archivos.

---

## 3️. Bonus: Listas enlazadas

Se implementa una estructura genérica:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
} t_list;
```

Permite almacenar cualquier tipo de contenido (`void *`).

### Funciones implementadas

- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstadd_back`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

La implementación garantiza:

- Liberación correcta de memoria.
- Manejo seguro de errores en asignación dinámica.
- Uso adecuado de funciones `del` cuando es necesario.
- Creación segura de nuevas listas en `ft_lstmap`.

---

# Decisiones técnicas

## Librería estática

Se utiliza:

```bash
ar -rcs libft.a
```

para generar una librería estática reutilizable.

## Gestión de memoria

- Cada `malloc` tiene un control de error.
- En caso de fallo intermedio (por ejemplo en `ft_split` o `ft_lstmap`), se libera correctamente la memoria previamente reservada.
- No existen *memory leaks*.

## Diseño modular

- Cada función está implementada en su propio archivo `.c`.
- Las funciones auxiliares internas se declaran `static` cuando corresponde.
- No se utilizan variables globales.

## Cumplimiento estricto de la Norma

- Código formateado según la Norma 42.
- Sin warnings.
- Compilación estricta con:

```
-Wall -Wextra -Werror
```

---

# Complejidad y aprendizaje técnico

Este proyecto me ha permitido profundizar en:

- Aritmética de punteros.
- Gestión manual de memoria.
- Manejo de solapamiento de memoria (`memmove`).
- Implementación segura de estructuras dinámicas.
- Tratamiento de casos límite (`NULL`, strings vacías, overflow en `atoi`, etc.).

---

# Recursos

### Documentación oficial

- Manual de funciones de C (`man`).

---

# Uso de Inteligencia Artificial

Durante el desarrollo del proyecto:

- Utilicé IA únicamente como herramienta de apoyo.
- Consulté explicaciones teóricas sobre:
  - Funcionamiento interno de ciertas funciones estándar.
  - Estrategias de manejo de memoria en listas enlazadas.

---

# Estado del proyecto

- Parte obligatoria completada.  
- Parte bonus completada.  
- Evaluación superada con la máxima nota.  
- Tests superados.  
- Sin memory leaks.  
