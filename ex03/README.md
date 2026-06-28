# 📝 CPP04 - Ejercicio 03: Interfaces y Polimorfismo

Este proyecto implementa un sistema de inventario y habilidades de personajes inspirado en videojuegos clásicos de rol (RPG), utilizando **Interfaces**, **Clases Abstractas** y **Polimorfismo de Subtipos** en C++98.

El diseño también se apoya en el patrón de diseño *Prototype*, permitiendo clonar habilidades en tiempo de ejecución sin conocer su tipo exacto.

---

## 🏛️ Arquitectura y Pilares del Sistema

El programa se divide en tres grandes ecosistemas que interactúan entre sí.

### 1. El Ecosistema de las Materias (Habilidades / Hechizos)
Define los objetos que existen en el juego, que pueden ser equipados y utilizados.
* `AMateria`: **Clase Abstracta Base**. Define los atributos comunes (como el tipo) y obliga a todas sus clases hijas a implementar una función de clonación (`clone()`).
    * `Ice` ❄️: **Clase Concreta**. Hereda de `AMateria`. Su comportamiento al usarse es disparar un rayo de hielo.
    * `Cure` 💚: **Clase Concreta**. Hereda de `AMateria`. Su comportamiento al usarse es curar las heridas del objetivo.

### 2. El Ecosistema de los Personajes (Actores)
Define las entidades capaces de poseer un inventario y ejecutar acciones.
* `ICharacter`: **Interfaz** (Clase Abstracta Pura). Es un contrato estricto. Cualquier personaje del juego *debe* saber cómo equipar, desequipar, usarse y decir su nombre.
    * `Character` 🧍: **Clase Concreta**. Implementa la interfaz `ICharacter`.
        * *Inventario*: Contiene un array de 4 punteros a `AMateria`.
        * *Garbage Collector (`_trash`)*: Un sistema interno de lista enlazada para recolectar las materias desequipadas o descartadas, evitando fugas de memoria (*leaks*) sin violar la regla de no destruirlas inmediatamente en la función `unequip`.

### 3. La Fuente de Materias (Fábrica)
Un generador que almacena "recetas" o plantillas de hechizos y devuelve copias idénticas bajo demanda.
* `IMateriaSource`: **Interfaz**. Contrato que obliga a implementar la capacidad de aprender recetas y crear copias.
    * `MateriaSource` 🏭: **Clase Concreta**. Implementa la interfaz `IMateriaSource`. Guarda hasta 4 punteros a `AMateria` a modo de planos de construcción.

---

## 🗺️ Mapa Visual de Relaciones (UML Simplificado)

```text
==================== ÁRBOL DE HERENCIA ====================

  [AMateria] <----------------------- (Heredan de)
      ├── Ice
      └── Cure

  [ICharacter] <--------------------- (Implementa)
      └── Character

  [IMateriaSource] <----------------- (Implementa)
      └── MateriaSource

=================== MAPA DE INTERACCIONES ===================

[MateriaSource]
       │
       ├── Almacena plantillas de -------> [AMateria]
       └── Crea copias (clones) de ------> [AMateria]

[Character]
       │
       ├── Inventario (Slots 0-3) -------> [AMateria]
       ├── Basura interna (Drop) --------> [AMateria]
       └── Lanza materias contra --------> [ICharacter] (Target)
```

---

## 🎮 ¿Cómo funciona el código? (Ejemplo Práctico)

Para entender la arquitectura, vamos a seguir el ciclo de vida de un hechizo de Hielo (`Ice`) desde que se inventa hasta que se tira a la basura.

**Nuestros actores:**
* 🏭 **La Fábrica:** `MateriaSource` (Guarda las recetas de los hechizos).
* 🧍 **El Jugador:** `Character` llamado **Super Mario**.
* 🎯 **El Objetivo:** `Character` llamado **Zelda**.

---

### 🗺️ Diagrama de Flujo: El Ciclo de Vida de una Materia

```text
[ INICIO DEL JUEGO ]

 1️⃣ APRENDER (La fábrica memoriza la receta)
 🏭 MateriaSource
    └── learnMateria(new Ice()) 
        └── Guarda un "molde" de Ice en su memoria interna.

 2️⃣ CREAR (Super Mario pide un hechizo de hielo)
 🧍 Super Mario 
    └── createMateria("ice") 
        └── 🏭 MateriaSource busca en sus moldes.
        └── ¡Lo encuentra! Llama a Ice->clone().
        └── ❄️ Nace una nueva Materia física de tipo Ice.

 3️⃣ EQUIPAR (Super Mario se guarda el hechizo en el inventario)
 🧍 Super Mario
    └── equip(❄️ Ice)
        └── Busca el primer hueco vacío en su Inventario (Slots 0 al 3).
        └── Guarda el ❄️ Ice en el [Slot 0].

 4️⃣ USAR (Encuentro con Zelda)
 🧍 Super Mario
    └── use(0, Zelda)
        └── Super Mario mira qué tiene en el [Slot 0] (Tiene ❄️ Ice).
        └── Super Mario le dice al ❄️ Ice: "¡Actúa sobre Zelda!".
        └── ❄️ Ice ejecuta su código interno y escupe por pantalla:
            "* shoots an ice bolt at Zelda *"

 5️⃣ DESEQUIPAR (Super Mario ya no quiere el hechizo)
 🧍 Super Mario
    └── unequip(0)
        └── Saca el ❄️ Ice del [Slot 0] (El Slot 0 queda vacío = NULL).
        └── 🗑️ Manda el ❄️ Ice a la lista oculta de basura (_trash).
        └── (El hechizo no se destruye aún, solo está "tirado en el suelo").

[ FIN DEL JUEGO ]
 💀 Destructor de Super Mario:
    └── Destruye lo que quede en su Inventario.
    └── Vacía la papelera (_trash), borrando el ❄️ Ice para siempre (0 Leaks).
```

---

### 🧩 Resumen de Responsabilidades (Quién hace qué)

El diseño es robusto porque **nadie sabe más de lo que necesita saber**:

* **Super Mario (`Character`)** no sabe qué es el Hielo ni cómo se dispara. Él solo sabe que en su `Slot 0` hay "algo" (`AMateria`), y sabe decirle a ese algo que se "use" contra un objetivo.
* **La Fábrica (`MateriaSource`)** no sabe quién es Super Mario ni para qué quiere el hechizo. Solo recibe un texto (`"ice"`) y escupe un clon de la receta que tenía guardada.
* **El Hechizo (`Ice`)** no sabe quién lo tiene equipado. Solo sabe que cuando le dicen "úsate contra X", él tiene que imprimir su mensaje de hielo. 

A esta magia de interacciones a ciegas y seguras se le llama **Polimorfismo e Interfaces**.