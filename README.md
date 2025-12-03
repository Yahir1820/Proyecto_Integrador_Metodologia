# Sistema de Gestión de Productos 🛒

## 📋 Descripción

Este es un programa desarrollado en C++ que permite administrar el inventario de una pequeña tienda o negocio. El proyecto fue creado con el objetivo de aplicar conceptos fundamentales de programación, incluyendo estructuras de datos, algoritmos de ordenamiento y manejo de memoria mediante arreglos y punteros.

El sistema ofrece una interfaz de menú interactiva que facilita al usuario realizar operaciones completas sobre su inventario: desde el registro de productos hasta la generación de reportes detallados del estado de su mercancía.

## ⚙️ Funcionalidades del programa

El sistema cuenta con un menú principal que incluye las siguientes opciones:

### 1. 📝 Registrar productos
Permite ingresar nuevos productos al sistema solicitando:
- **Nombre del producto** (texto)
- **Precio unitario** (número decimal)
- **Cantidad en stock** (número entero)

El sistema valida que no se registren productos duplicados y limita el registro a un máximo de 100 productos.

### 2. 👀 Mostrar productos
Muestra una tabla formateada con todos los productos registrados, incluyendo:
- Índice del producto
- Nombre
- Precio (con formato de moneda)
- Cantidad disponible

La tabla está diseñada con tabulación adecuada y colores para mejor legibilidad.

### 3. 📊 Ordenar productos
Organiza la lista de productos según diferentes criterios usando tres algoritmos de ordenamiento:

**Métodos disponibles:**
- 🧼 **Bubble Sort** (Ordenamiento Burbuja)
- 👆 **Selection Sort** (Ordenamiento por Selección)
- 📥 **Insertion Sort** (Ordenamiento por Inserción)

**Criterios de ordenamiento:**
- Por nombre (alfabéticamente)
- Por precio (de menor a mayor)
- Por cantidad (de menor a mayor)

El ordenamiento se realiza sobre una copia temporal, preservando el orden original de registro.

### 4. 🔍 Buscar producto
Permite buscar un producto específico por su nombre exacto. Si se encuentra, el sistema muestra:
- Nombre del producto
- Precio unitario
- Cantidad en inventario

Si no existe, muestra un mensaje informativo.

### 5. 🔄 Actualizar producto
Facilita la modificación de información de productos existentes. Permite actualizar:
- **Precio**: Para ajustar el valor de venta
- **Cantidad**: Para registrar compras o ventas

El sistema solicita el índice del producto y muestra los valores actuales antes de pedir los nuevos datos.

### 6. 📈 Generar reporte final
Produce un reporte completo del inventario que incluye:
- **Total de productos registrados**
- **Valor total del inventario** (suma de precio × cantidad de cada producto)
- **Productos con mayor stock**: Identifica automáticamente cuál(es) producto(s) tiene(n) la mayor cantidad disponible

El sistema detecta si hay múltiples productos con la misma cantidad máxima y los muestra todos.

### 7. 🚪 Salir
Termina la ejecución del programa de forma segura.

## 🛠️ Conceptos de programación aplicados

Este proyecto implementa los siguientes conceptos y técnicas:

### Estructuras de datos
- **Structs**: Definición de la estructura `Producto` con tres campos (nombre, precio, cantidad)
- **Arreglos**: Uso de arreglos estáticos para almacenar hasta 100 productos
- **Punteros**: Paso de parámetros por referencia usando punteros (`int*`, `Producto[]`)

### Algoritmos
- **Algoritmos de ordenamiento**: Implementación completa de Bubble Sort, Selection Sort e Insertion Sort
- **Búsqueda lineal**: Para localizar productos por nombre
- **Algoritmos de análisis**: Para calcular máximos y totales en el reporte

### Control de flujo
- **Ciclos**: Uso de `for`, `while` y `do-while` para iterar sobre datos
- **Condicionales**: Estructuras `if-else` y `switch-case` para toma de decisiones
- **Menús interactivos**: Sistema de navegación mediante `do-while` y `switch`

### Validaciones
- Verificación de duplicados al registrar productos
- Validación de límite máximo de productos (100)
- Comprobación de existencia de productos antes de ejecutar operaciones
- Validación de índices en actualización de productos

### Formato y presentación
- **Manipuladores de flujo**: Uso de `setw()`, `left`, `right` para alineación
- **Formato numérico**: `fixed` y `setprecision()` para mostrar decimales
- **Códigos ANSI**: Uso de colores en la terminal para mejorar la interfaz

## 📁 Estructura del código

```
main.cpp
├── struct Producto
├── Funciones principales:
│   ├── registrarProductos()
│   ├── mostrarProductos()
│   ├── bubbleSort()
│   ├── selectionSort()
│   ├── insertionSort()
│   ├── ordenamiento()
│   ├── buscarProducto()
│   ├── actualizarProducto()
│   └── reporteFinal()
└── main()
```

==== Sistema básico de gestión de productos ====
1. Registrar productos
2. Mostrar productos
3. Ordenar productos
4. Buscar productos
5. Actualizar productos
6. Generar reporte final
7. Salir

Seleccione una opción: 1

Ingresa el número de productos a registrar: 3

Producto 1: Mouse inalámbrico
Precio: 299.99
Cantidad de productos: 50

Producto 2: Teclado mecánico
Precio: 899.50
Cantidad de productos: 30

Producto 3: Monitor 24"
Precio: 2499.00
Cantidad de productos: 15
```

## 👤 Información del estudiante

- **Nombre**: Tejeda Jiménez Alan Yahir
- **Materia**: Metodología de la Programación
- **Institución**: Universidad Veracruzana
- **Fecha de entrega**: 03 de Diciembre del 2025
