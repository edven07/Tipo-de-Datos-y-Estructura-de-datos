# Tipos de Datos y Estructuras de Datos en C++

## 1. Tipos de Datos Primitivos

Los tipos de datos primitivos (también llamados **tipos fundamentales**) son los bloques básicos de construcción del lenguaje C++. Están definidos directamente por el estándar y no dependen de ninguna librería externa.

---

### 1.1 Tipos Enteros

Representan números enteros (sin parte decimal). Varían en el rango de valores que pueden almacenar según el número de bits que usan.

| Tipo               | Tamaño típico | Rango aproximado                              |
|--------------------|---------------|-----------------------------------------------|
| `short`            | 16 bits       | −32,768 a 32,767                              |
| `int`              | 32 bits       | −2,147,483,648 a 2,147,483,647               |
| `long`             | 32/64 bits    | Depende de la plataforma                      |
| `long long`        | 64 bits       | −9.2×10¹⁸ a 9.2×10¹⁸                        |
| `unsigned short`   | 16 bits       | 0 a 65,535                                    |
| `unsigned int`     | 32 bits       | 0 a 4,294,967,295                             |
| `unsigned long`    | 32/64 bits    | Depende de la plataforma                      |
| `unsigned long long` | 64 bits    | 0 a 1.8×10¹⁹                                 |

> Los tipos `unsigned` no permiten valores negativos, por lo que duplican el rango positivo.

**Ejemplo:**

```cpp
#include <iostream>

int main() {
    short temperatura = -15;
    int poblacion = 1200000;
    long long distanciaEstelar = 9460730472580800LL;
    unsigned int edad = 25;

    std::cout << "Temperatura: " << temperatura << "\n";
    std::cout << "Población: " << poblacion << "\n";
    std::cout << "Distancia (1 año luz): " << distanciaEstelar << " m\n";
    std::cout << "Edad: " << edad << "\n";

    return 0;
}
```

**Salida:**
```
Temperatura: -15
Población: 1200000
Distancia: 9460730472580800 m
Edad: 25
```

---

### 1.2 Tipos de Punto Flotante

Representan números con parte decimal. Se diferencian en precisión y tamaño.

| Tipo          | Tamaño típico | Precisión aproximada  |
|---------------|---------------|-----------------------|
| `float`       | 32 bits       | ~7 dígitos decimales  |
| `double`      | 64 bits       | ~15 dígitos decimales |
| `long double` | 80–128 bits   | ~18–19 dígitos        |

> En la mayoría de los casos se recomienda usar `double` como tipo por defecto para cálculos con decimales.

**Ejemplo:**

```cpp
#include <iostream>

int main() {
    float precio = 19.99f;
    double pi = 3.14159265358979;
    long double avogadro = 6.02214076e23L;

    std::cout << "Precio: " << precio << "\n";
    std::cout << "Pi: " << pi << "\n";
    std::cout << "Número de Avogadro: " << avogadro << "\n";

    return 0;
}
```

**Salida:**
```
Precio: 19.99
Pi: 3.14159265358979
Número de Avogadro: 6.02214e+23
```

> Nota: los literales `float` llevan el sufijo `f` y los `long double` el sufijo `L`.

---

### 1.3 Tipos Carácter

Representan caracteres individuales o unidades de texto. C++ ofrece varios tipos para soportar distintos estándares de codificación.

| Tipo        | Tamaño típico | Uso                                      |
|-------------|---------------|------------------------------------------|
| `char`      | 8 bits        | Carácter ASCII / UTF-8 básico            |
| `signed char` | 8 bits      | Carácter con signo (−128 a 127)          |
| `unsigned char` | 8 bits    | Carácter sin signo (0 a 255)             |
| `wchar_t`   | 16/32 bits    | Carácter ancho (Unicode básico)          |
| `char16_t`  | 16 bits       | Carácter UTF-16 (C++11)                  |
| `char32_t`  | 32 bits       | Carácter UTF-32 / Unicode completo (C++11) |

**Ejemplo:**

```cpp
#include <iostream>

int main() {
    char letra = 'A';
    signed char valor = -100;
    unsigned char byte = 200;
    wchar_t simbolo = L'Ω';
    char16_t utf16 = u'\u00E9';
    char32_t utf32 = U'\U0001F600';

    std::cout << "Letra: " << letra << "\n";
    std::cout << "Valor con signo: " << (int)valor << "\n";
    std::cout << "Byte sin signo: " << (int)byte << "\n";
    std::wcout << L"Símbolo ancho: " << simbolo << "\n";

    return 0;
}
```

**Salida:**
```
Letra: A
Valor con signo: -100
Byte sin signo: 200
Símbolo ancho: Ω
```

---

### 1.4 Tipo Lógico

Representa valores de verdad: verdadero (`true`) o falso (`false`).

| Tipo   | Tamaño típico | Valores posibles |
|--------|---------------|------------------|
| `bool` | 8 bits        | `true` / `false` |

> Internamente `true` equivale a `1` y `false` a `0`. C++ puede convertir enteros a `bool` implícitamente: cualquier valor distinto de 0 es `true`.

**Ejemplo:**

```cpp
#include <iostream>

int main() {
    bool esMayorDeEdad = true;
    bool tieneLicencia = false;
    bool puedeConducir = esMayorDeEdad && tieneLicencia;

    std::cout << std::boolalpha;
    std::cout << "¿Mayor de edad? " << esMayorDeEdad << "\n";
    std::cout << "¿Tiene licencia? " << tieneLicencia << "\n";
    std::cout << "¿Puede conducir? " << puedeConducir << "\n";

    return 0;
}
```

**Salida:**
```
¿Mayor de edad? true
¿Tiene licencia? false
¿Puede conducir? false
```

---

### 1.5 Tipo Especial: `void`

`void` representa la **ausencia de tipo**. No se puede declarar una variable de tipo `void` directamente, pero tiene tres usos principales en C++:

1. **Funciones sin valor de retorno:** `void miFuncion() { ... }`
2. **Punteros genéricos:** `void* puntero;` — puede apuntar a cualquier tipo.
3. **Funciones sin parámetros** (estilo C): `int funcion(void)`

**Ejemplo:**

```cpp
#include <iostream>

// Función que no retorna ningún valor
void saludar(const std::string& nombre) {
    std::cout << "Hola, " << nombre << "!\n";
}
```

**Salida:**
```
Hola, Mundo!
```

---

### Resumen visual

```
Tipos Primitivos de C++
│
├── Enteros
│   ├── short, int, long, long long          (con signo)
│   └── unsigned short/int/long/long long    (sin signo)
│
├── Punto flotante
│   └── float → double → long double        (mayor precisión →)
│
├── Carácter
│   ├── char, signed char, unsigned char
│   ├── wchar_t                              (carácter ancho)
│   ├── char16_t                             (UTF-16, C++11)
│   └── char32_t                             (UTF-32, C++11)
│
├── Lógico
│   └── bool                                 (true / false)
│
└── Especial
    └── void                                 (ausencia de tipo)
```