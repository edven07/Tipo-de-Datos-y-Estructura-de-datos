## 2. Estructuras de Datos en C++

C++ proporciona estructuras de datos a través de dos fuentes:

- **El lenguaje en sí:** los arreglos de estilo C (`int arr[5]`) y `std::array` son parte directa del lenguaje y de la librería estándar core.
- **La STL (Standard Template Library):** `vector`, `list`, `stack`, `queue`, `map`, `set` y sus variantes. La STL forma parte del estándar de C++ (desde C++98), por lo que su uso es completamente oficial y no requiere instalar nada externo.

---

### 2.1 Arreglos (`array` / arreglo de estilo C)

Un arreglo es una colección de elementos **del mismo tipo** almacenados en posiciones de memoria contiguas. Su tamaño es **fijo** y se define en tiempo de compilación.

C++ ofrece dos variantes:

- **Arreglo de estilo C:** `int arr[5]` — heredado de C, sin métodos ni protección de límites.
- **`std::array`** (C++11): versión moderna con métodos útiles y verificación de tamaño en tiempo de compilación.

**Ejemplo:**

```cpp
#include <iostream>
#include <array>

int main() {
    // Arreglo de estilo C
    int calificaciones[5] = {90, 85, 78, 92, 88};

    std::cout << "--- Arreglo estilo C ---\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "Calificación " << i + 1 << ": " << calificaciones[i] << "\n";
    }

    // std::array (recomendado en C++ moderno)
    std::array<std::string, 3> dias = {"Lunes", "Martes", "Miércoles"};

    std::cout << "\n--- std::array ---\n";
    for (const auto& dia : dias) {
        std::cout << dia << "\n";
    }
    std::cout << "Tamaño: " << dias.size() << "\n";

    return 0;
}
```

**Salida:**
```
--- Arreglo estilo C ---
Calificación 1: 90
Calificación 2: 85
Calificación 3: 78
Calificación 4: 92
Calificación 5: 88

--- std::array ---
Lunes
Martes
Miércoles
Tamaño: 3
```

> **Cuándo usarlo:** cuando el tamaño es conocido y fijo desde el inicio, y se necesita acceso rápido por índice.

---

### 2.2 Vectores (`std::vector`)

Un vector es un arreglo **dinámico**: puede crecer o reducirse en tiempo de ejecución. Es la estructura de datos más utilizada en C++ moderno y el reemplazo natural del arreglo cuando el tamaño no es conocido de antemano.

**Operaciones principales:** `push_back`, `pop_back`, `size`, `at`, `insert`, `erase`, `clear`.

**Ejemplo:**

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> numeros;

    // Agregar elementos al final
    numeros.push_back(10);
    numeros.push_back(20);
    numeros.push_back(30);
    numeros.push_back(40);

    std::cout << "Vector inicial:\n";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << "\n";

    // Insertar en una posición específica
    numeros.insert(numeros.begin() + 2, 25);

    // Eliminar el último elemento
    numeros.pop_back();

    std::cout << "Después de insertar 25 y eliminar el último:\n";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << "\n";

    std::cout << "Tamaño: " << numeros.size() << "\n";
    std::cout << "Elemento en índice 1: " << numeros.at(1) << "\n";

    return 0;
}
```

**Salida:**
```
Vector inicial:
10 20 30 40
Después de insertar 25 y eliminar el último:
10 20 25 30
Tamaño: 4
Elemento en índice 1: 20
```

> **Cuándo usarlo:** en la mayoría de los casos donde se necesita una colección de tamaño variable con acceso rápido por índice.

---

### 2.3 Listas (`std::list`)

Una lista en C++ es una **lista doblemente enlazada**. A diferencia del vector, sus elementos no están contiguos en memoria, sino que cada nodo apunta al siguiente y al anterior. Esto permite inserciones y eliminaciones eficientes en cualquier posición, pero **no permite acceso directo por índice**.

**Operaciones principales:** `push_back`, `push_front`, `pop_back`, `pop_front`, `insert`, `erase`, `remove`.

**Ejemplo:**

```cpp
#include <iostream>
#include <list>

int main() {
    std::list<std::string> tareas;

    tareas.push_back("Estudiar C++");
    tareas.push_back("Hacer ejercicio");
    tareas.push_front("Desayunar"); // Agrega al inicio

    std::cout << "Lista de tareas:\n";
    for (const auto& tarea : tareas) {
        std::cout << "- " << tarea << "\n";
    }

    // Eliminar un elemento específico por valor
    tareas.remove("Hacer ejercicio");

    std::cout << "\nDespués de eliminar 'Hacer ejercicio':\n";
    for (const auto& tarea : tareas) {
        std::cout << "- " << tarea << "\n";
    }

    std::cout << "Tamaño: " << tareas.size() << "\n";

    return 0;
}
```

**Salida:**
```
Lista de tareas:
- Desayunar
- Estudiar C++
- Hacer ejercicio

Después de eliminar 'Hacer ejercicio':
- Desayunar
- Estudiar C++
Tamaño: 2
```

> **Cuándo usarlo:** cuando se realizan muchas inserciones o eliminaciones en el medio de la colección y no se necesita acceso por índice.

---

### 2.4 Pilas (`std::stack`)

Una pila es una estructura **LIFO** (Last In, First Out — el último en entrar es el primero en salir). Solo se puede acceder al elemento en la cima.

**Operaciones principales:** `push` (insertar), `pop` (eliminar la cima), `top` (ver la cima), `empty`, `size`.

**Ejemplo:**

```cpp
#include <iostream>
#include <stack>

int main() {
    std::stack<int> historial;

    // Simular historial de navegación
    historial.push(1); // Página 1
    historial.push(2); // Página 2
    historial.push(3); // Página 3

    std::cout << "Navegando hacia atrás:\n";
    while (!historial.empty()) {
        std::cout << "Página actual: " << historial.top() << "\n";
        historial.pop();
    }

    return 0;
}
```

**Salida:**
```
Navegando hacia atrás:
Página actual: 3
Página actual: 2
Página actual: 1
```

> **Cuándo usarlo:** para algoritmos de retroceso, evaluación de expresiones, llamadas recursivas simuladas, o cualquier caso donde se necesite procesar elementos en orden inverso.

---

### 2.5 Colas (`std::queue`)

Una cola es una estructura **FIFO** (First In, First Out — el primero en entrar es el primero en salir). Los elementos se insertan por el final y se extraen por el frente.

**Operaciones principales:** `push` (insertar al final), `pop` (eliminar del frente), `front` (ver el frente), `back` (ver el final), `empty`, `size`.

**Ejemplo:**

```cpp
#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> filaBanco;

    // Clientes llegando al banco
    filaBanco.push("Carlos");
    filaBanco.push("Ana");
    filaBanco.push("Luis");

    std::cout << "Atendiendo clientes:\n";
    while (!filaBanco.empty()) {
        std::cout << "Atendiendo a: " << filaBanco.front() << "\n";
        filaBanco.pop();
    }

    return 0;
}
```

**Salida:**
```
Atendiendo clientes:
Atendiendo a: Carlos
Atendiendo a: Ana
Atendiendo a: Luis
```

> **Cuándo usarlo:** para modelar procesos de espera, planificación de tareas, búsqueda en anchura (BFS) en grafos.

---

### 2.6 Diccionarios (`std::map` / `std::unordered_map`)

Un diccionario almacena pares **clave-valor**. C++ ofrece dos variantes con diferentes características internas:

| Tipo                  | Orden       | Implementación    | Búsqueda     |
|-----------------------|-------------|-------------------|--------------|
| `std::map`            | Ordenado    | Árbol rojo-negro  | O(log n)     |
| `std::unordered_map`  | Sin orden   | Tabla hash        | O(1) promedio |

**Operaciones principales:** `insert`, `[]` (acceso/inserción), `find`, `erase`, `count`, `size`.

**Ejemplo:**

```cpp
#include <iostream>
#include <map>
#include <unordered_map>

int main() {
    // std::map - claves ordenadas alfabéticamente
    std::map<std::string, int> edades;
    edades["Ana"]    = 25;
    edades["Carlos"] = 30;
    edades["Beatriz"] = 28;

    std::cout << "--- std::map (ordenado) ---\n";
    for (const auto& [nombre, edad] : edades) {
        std::cout << nombre << ": " << edad << " años\n";
    }

    // std::unordered_map - acceso más rápido, sin orden garantizado
    std::unordered_map<std::string, std::string> capitales;
    capitales["México"]    = "Ciudad de México";
    capitales["Francia"]   = "París";
    capitales["Guatemala"] = "Ciudad de Guatemala";

    std::cout << "\n--- std::unordered_map ---\n";
    std::string pais = "Guatemala";
    if (capitales.count(pais)) {
        std::cout << "Capital de " << pais << ": " << capitales[pais] << "\n";
    }

    return 0;
}
```

**Salida:**
```
--- std::map (ordenado) ---
Ana: 25 años
Beatriz: 28 años
Carlos: 30 años

--- std::unordered_map ---
Capital de Guatemala: Ciudad de Guatemala
```

> **Cuándo usar `map`:** cuando necesitas que las claves estén ordenadas. **Cuándo usar `unordered_map`:** cuando la velocidad de búsqueda es prioritaria y el orden no importa.

---

### 2.7 Conjuntos (`std::set` / `std::unordered_set`)

Un conjunto almacena elementos **únicos** (sin duplicados). Al igual que los diccionarios, existe una versión ordenada y una basada en hash.

| Tipo                   | Orden       | Implementación    | Búsqueda     |
|------------------------|-------------|-------------------|--------------|
| `std::set`             | Ordenado    | Árbol rojo-negro  | O(log n)     |
| `std::unordered_set`   | Sin orden   | Tabla hash        | O(1) promedio |

**Operaciones principales:** `insert`, `erase`, `find`, `count`, `size`, `contains` (C++20).

**Ejemplo:**

```cpp
#include <iostream>
#include <set>
#include <unordered_set>

int main() {
    // std::set - elementos únicos y ordenados
    std::set<int> numeros;
    numeros.insert(5);
    numeros.insert(2);
    numeros.insert(8);
    numeros.insert(2); // duplicado, se ignora
    numeros.insert(1);

    std::cout << "--- std::set (ordenado, sin duplicados) ---\n";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << "\n";

    // std::unordered_set - eliminar duplicados de una lista
    std::unordered_set<std::string> vistos;
    std::vector<std::string> palabras = {"hola", "mundo", "hola", "C++", "mundo"};

    std::cout << "\n--- Palabras únicas (unordered_set) ---\n";
    for (const auto& p : palabras) {
        vistos.insert(p);
    }
    for (const auto& p : vistos) {
        std::cout << p << " ";
    }
    std::cout << "\n";

    // Verificar si un elemento existe
    if (vistos.count("hola")) {
        std::cout << "'hola' está en el conjunto\n";
    }

    return 0;
}
```

**Salida:**
```
--- std::set (ordenado, sin duplicados) ---
1 2 5 8

--- Palabras únicas (unordered_set) ---
C++ mundo hola

'hola' está en el conjunto
```

> **Cuándo usarlo:** para eliminar duplicados, verificar pertenencia rápidamente, o mantener una colección sin repetidos.

---

### Resumen comparativo

```
Estructuras de Datos en C++
│
├── Arreglos ──────────── Tamaño fijo, acceso O(1) por índice
├── vector ─────────────  Tamaño dinámico, acceso O(1) por índice
├── list ───────────────  Lista enlazada, inserción O(1) en cualquier punto
├── stack ──────────────  LIFO – solo acceso a la cima
├── queue ──────────────  FIFO – acceso por frente y final
├── map / unordered_map   Pares clave-valor (ordenado / hash)
└── set / unordered_set   Elementos únicos (ordenado / hash)
```

