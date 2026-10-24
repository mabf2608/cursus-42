*Este proyecto ha sido creado como parte del currículo de 42 por mibonill.*

# Libft

## Descripción
**Libft** es el primer proyecto del currículo de 42. Su objetivo es construir una librería estática personalizada en C (`libft.a`) que contiene reimplementaciones de funciones estándar de `libc`, junto con utilidades adicionales para la manipulación de cadenas, gestión de memoria, salida por descriptores de archivo y listas enlazadas simples.

### Descripción detallada de la librería
- **Parte 1 — Funciones de Libc:** Clones de la librería estándar de C que replican el comportamiento descrito en su `man`:
  - *Caracteres:* `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
  - *Memoria:* `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`.
  - *Cadenas y conversión:* `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi`.
- **Parte 2 — Funciones adicionales:** Funciones auxiliares personalizadas no incluidas en la `libc` estándar:
  - *Manipulación de cadenas:* `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`.
  - *Salida por descriptor de archivo:* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.
- **Parte 3 — Listas enlazadas (`t_list`):** Funciones para crear, modificar, iterar y liberar listas enlazadas simples dinámicas:
  - `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

## Instrucciones

### Compilación
Ejecuta las siguientes reglas del `Makefile` desde la raíz del repositorio:

```bash
make        # Compila las funciones obligatorias en libft.a
make clean  # Elimina los archivos objeto (.o)
make fclean # Elimina los archivos objeto y libft.a
make re     # Recompila la librería desde cero
```

### Uso
Incluye `#include "libft.h"` en tus archivos C y enlaza la librería estática al compilar:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Recursos
- [CS50 man-pages](https://manual.cs50.io/): Documentación clara y accesible para estudiantes sobre las funciones de la librería estándar de C.
- [Linux man-pages](https://man7.org/linux/man-pages/): Especificaciones oficiales para las funciones de `libc` y `bsd/string.h`.
- *The C Programming Language* (Kernighan & Ritchie): Referencia para aritmética de punteros y estructuras de listas enlazadas.

### Uso de IA
*Nota:* No se utilizó IA para escribir la lógica algorítmica principal ni los mecanismos internos de bucles de las funciones de la librería, garantizando que todo el comportamiento del código fuera diseñado de forma nativa por el estudiante.

La Inteligencia Artificial (Gemini Flash 3.8) se utilizó estrictamente como herramienta de apoyo para:
- **Revisión conceptual:** Aclaración de casos límite (desbordamiento de `size_t` en `ft_calloc`, manejo de `INT_MIN` en `ft_putnbr_fd` y manipulación de punteros en `t_list`).
- **Entorno y pruebas:** Resolución de problemas con suites de pruebas de terceros (`Francinette`) y reglas del `Makefile`.
- **Documentación:** Estructuración y resumen de este `README.md` de acuerdo con los requisitos del proyecto.
