#include <iostream>
#include <string> // para usar strings y getline()
#include <iomanip> //right, left, setw() -> para poder tabular bien y fixed, setprecision() -> poner decimales a un numero
using namespace std;

// Definición del estruct Producto
   struct Producto {
      string nombre;
      float precio;
      int cantidad;
   };
   
// Funcion para registrar productos
   void registrarProductos(Producto produc[], int* pNumProducs) {
    cout << "Ingresa el número de productos a registrar: ";
    cin >> *pNumProducs;
    cin.ignore();
    
   // Validar el número de productos
    if (*pNumProducs > 100) {
        cout << "No puede ingresar más de 100 productos." << endl;
        *pNumProducs = 0;
        return;
    }
    if (*pNumProducs <= 0) {
        cout << "No puede ingresar menos de 1 producto." << endl;
        *pNumProducs = 0;
        return;
    }
   //  Ingreso de productos con verificación de duplicados
    cout << "Ingresa los productos";
    for (int i = 0; i < *pNumProducs; i++) {
        bool duplicado = false;
        string nombreTemp;
        
        cout << "\nProducto " << i + 1 << ": ";
        getline(cin, nombreTemp);
        
        // Verificar si el nombre del producto ya existe en productos anteriores
        for (int j = 0; j < i; j++) {
            if (produc[j].nombre == nombreTemp) {
                cout << "No puede ingresar dos productos con el mismo nombre. Intente de nuevo." << endl;
                duplicado = true;
                i--; // Volver a pedir este producto
                break;
            }
        }
        
      // Si no es duplicado, procede a ingresar precio y cantidad
        if (!duplicado) {
            produc[i].nombre = nombreTemp;
            cout << "Precio: ";
            cin >> produc[i].precio;
            cout << "Cantidad de productos: ";
            cin >> produc[i].cantidad;
            cin.ignore();
        }
    }
}
   // Función para mostrar productos
   void mostrarProductos(Producto produc[], int *pNumProducs) {
      cout << "\n=== Lista de productos ===\n";
      cout<<"\033[32m"<< left << setw(10) << "Indice"<< left  << setw(15)  << "Producto" << left  << setw(15) << "Precio" << left  << setw(15) << "Cantidad" << endl;
      cout << "\033[0m" << string(50, '-') << endl;
      for (int i = 0; i < *pNumProducs; i++) {
         cout<< left << setw(10) << i + 1 << left << setw(10) << produc[i].nombre << right  << setw(5) << fixed << setprecision(2) << "$" << produc[i].precio << setw(12) << produc[i].cantidad << endl;
      }
   }
   
   // Funciones de ordenamiento
   void bubbleSort (Producto arr[], int *pNumProducs, int order) {
      switch (order) {
         // Ordenar por nombre
         case 1: {
            for (int i = 0; i < *pNumProducs - 1; i++) {
               for (int j = 0; j < *pNumProducs - i - 1; j++) {
               if (arr[j].nombre > arr[j + 1].nombre){
                  Producto temp = arr[j];
                  arr[j] = arr[j + 1];
                  arr[j + 1] = temp;
                  }
               }
            }
           break;
         }
         // Ordenar por precio
         case 2: {
            for (int i = 0; i < *pNumProducs - 1; i++) {
               for (int j = 0; j < *pNumProducs - i - 1; j++) {
               if (arr[j].precio > arr[j + 1].precio){
                  Producto temp = arr[j];
                  arr[j] = arr[j + 1];
                  arr[j + 1] = temp;
                  }
               }
            }
            break;
         }
         // Ordenar por cantidad
         case 3: {
            for (int i = 0; i < *pNumProducs - 1; i++) {
               for (int j = 0; j < *pNumProducs - i - 1; j++) {
               if (arr[j].cantidad > arr[j + 1].cantidad){
                  Producto temp = arr[j];
                  arr[j] = arr[j + 1];
                  arr[j + 1] = temp;
                  }
               }
            }
            break;
         }
      }
      // Mostrar productos ordenados
      if (order > 0 && order < 4 ) {
         mostrarProductos(arr, pNumProducs);
      }
   }
   // Selection Sort
   void selectionSort (Producto arr[],int *pNumProducs, int order) {
      // Ordenar según la opción seleccionada
      switch (order) {
         case 1: {
            for(int i = 0; i < *pNumProducs - 1; i++) {
               Producto menor = arr[i];
               int k = i;
               for (int j = i + 1; j < *pNumProducs; j++){
                  if (arr[j].nombre < menor.nombre) {
                     menor = arr[j];
                     k = j;
                  }
               }
               arr[k] = arr[i];
               arr[i] = menor;
            }
         break;
         }
         // Ordenar por precio
         case 2: {
            for(int i = 0; i < *pNumProducs - 1; i++) {
               Producto menor = arr[i];
               int k = i;
               for (int j = i + 1; j < *pNumProducs; j++){
                  if (arr[j].precio < menor.precio) {
                     menor = arr[j];
                     k = j;
                  }
               }
               arr[k] = arr[i];
               arr[i] = menor;
            }
         break;
         }
         // Ordenar por cantidad
         case 3: {
            for(int i = 0; i < *pNumProducs - 1; i++) {
               Producto menor = arr[i];
               int k = i;
               for (int j = i + 1; j < *pNumProducs; j++){
                  if (arr[j].cantidad < menor.cantidad) {
                     menor = arr[j];
                     k = j;
                  }
               }
               arr[k] = arr[i];
               arr[i] = menor;
            }
         break;
         }
      }
      // Mostrar productos ordenados
      if (order > 0 && order < 4 ) {
         mostrarProductos(arr, pNumProducs);
      }
   }
   // Insertion Sort
   void insertionSort (Producto arr[], int *pNumProducs, int order) {
      switch(order) {
         // Ordenar por nombre
         case 1: {
            for (int i = 1; i < *pNumProducs; i++) {
               Producto key = arr[i];
               int j = i - 1;
               
               while(j >= 0 && key.nombre < arr[j].nombre) {
                  arr[j + 1] = arr[j];
                  j = j - 1;
               }
               arr[j + 1] = key;
            }
         break;
         }
         // Ordenar por precio
         case 2: {
            for (int i = 1; i < *pNumProducs; i++) {
               Producto key = arr[i];
               int j = i - 1;
               
               while(j >= 0 && key.precio < arr[j].precio) {
                  arr[j + 1] = arr[j];
                  j = j - 1;
               }
               arr[j + 1] = key;
            }
         break;
         }
         // Ordenar por cantidad
         case 3: {
            for (int i = 1; i < *pNumProducs; i++) {
               Producto key = arr[i];
               int j = i - 1;
               
               while(j >= 0 && key.cantidad < arr[j].cantidad) {
                  arr[j + 1] = arr[j];
                  j = j - 1;
               }
               arr[j + 1] = key;
            }
         break;
         }
      // Mostrar productos ordenados
      } if (order > 0 && order < 4 ) {
         mostrarProductos(arr, pNumProducs);
      }
   }
   // Función para gestionar el ordenamiento de productos
   void ordenamiento (Producto arr[], int *pNumProducs) {
      int metodo = 0;
      short int order = 0;   
      
      struct Producto temp[100];
      for (int i = 0; i < *pNumProducs; i++) {
         temp[i] = arr[i];
      }
      // Menú de selección de método de ordenamiento
      cout << "\n==== Elige un sistema de ordenamiento ====" << endl;
      cout << "1. BubbleSort" << endl;
      cout << "2. SelectionSort" << endl;
      cout << "3. InsertionSort" << endl;
      cout << "4. Ingrese otro numero cualquiera para salir" << endl;
      cout << "Seleccione un método: ";
      cin >> metodo;
      // Menú de selección de criterio de ordenamiento
      if (metodo > 0 && metodo < 4) {
         cout << "\nOrdenar Productos:" << endl;
         cout << "1. Por nombre" << endl;
         cout << "2. Por precio" << endl;
         cout << "3. Por cantidad" << endl;
         cout << "4. Ingrese otro numero cualquiera para salir" << endl;
         cout << "Ordenamiento: ";
         cin >> order;
         // Llama a la función de ordenamiento correspondiente
         if (order >0 && order < 4) {
            switch (metodo) {
               case 1: 
               bubbleSort(temp, pNumProducs, order);
               break;
               case 2: 
               selectionSort(temp, pNumProducs, order);
               break;
               case 3: 
               insertionSort(temp, pNumProducs, order);
               break;
               case 4: 
               break;
            }
         } else {
         cout << "Saliendo..." << endl;
         }   
      } else {
         cout << "Saliendo..." << endl;
      }   
   }
   
   // Función para buscar un producto por nombre
   void buscarProducto(Producto arr[], int *pNumProducs) {
      bool encontrado = false;
      string buscar;
      cout << "Ingrese el producto a buscar: ";
      cin.ignore(); // Limpia el buffer de entrada antes de getline
      getline(cin, buscar);
      for (int i = 0; i < *pNumProducs; i++) {
         if (arr[i].nombre == buscar) {   
            cout << "¡Producto encontrado con éxito!" << endl;
            cout << "Nombre: " << arr[i].nombre << endl;
            cout << "Precio: $" << fixed << setprecision(2) << arr[i].precio << endl;
            cout << "Cantidad: " << arr[i].cantidad << endl;
            encontrado = true;
            break;
         } 
         // Mostrar mensaje si no se encuentra el producto
      } if (!encontrado) {
            cout << "No se ha encontrado ningún producto con ese nombre" << endl;
         }
   }
   // Función para actualizar un producto
   void actualizarProducto (Producto arr[], int *pNumProducs) {
      int indice, opcion;
      cout << "Ingrese el indice del producto a actualizar: ";
      cin >> indice;
      // Verificar si el índice es válido
      if (indice > 0 && indice <= *pNumProducs) {
         int idx = indice - 1;
         cout << "¿Qué deseas actualizar del producto "<< arr[indice - 1].nombre << "?" << endl;
         cout << "1. Precio" << endl;
         cout << "2. Cantidad" << endl;
         cout << "3. Ingrese otro numero cualquiera para salir" << endl;
         cout << "Opción: ";
         cin >> opcion;
         // Actualizar según la opción seleccionada
         if (opcion > 0 && opcion < 3) {
            switch (opcion) {
            case 1: {
                float nuevoPrecio;
                cout << "Nuevo precio: $";
                cin >> nuevoPrecio;
                if (nuevoPrecio > 0) {
                    arr[idx].precio = nuevoPrecio;
                    cout << "Precio actualizado con éxito" << endl;
                } else {
                    cout << "Precio inválido" << endl;
                }
                break;
            }
            case 2: {
                int nuevaCantidad;
                cout << "Nueva cantidad: ";
                cin >> nuevaCantidad;
                if (nuevaCantidad >= 0) {
                    arr[idx].cantidad = nuevaCantidad;
                    cout << "Cantidad actualizada con éxito" << endl;
                } else {
                    cout << "Cantidad inválida" << endl;
                }
                break;
            }
            cout << "Cambio realizado con exito" << endl;
         } 
      } else {
         cout << "Saliendo..." << endl;
         }
   } else {
         cout << "Ingrese un indice válido" << endl;
      }
}
// Función para generar el reporte final  
   void reporteFinal(Producto produc[], int* pNumProducs) {
    cout << "\n=== REPORTE FINAL ===" << endl;
    cout << "Productos registrados: " << *pNumProducs << endl;
    
    // Calcula suma total y encuentra la cantidad máxima
    float sumPrecio = 0;
    int maxCantidad = produc[0].cantidad; // Inicializar con el primer producto
    
    for (int i = 0; i < *pNumProducs; i++) {
        sumPrecio += produc[i].precio * produc[i].cantidad; // valor total = precio producto × cantidad producto
        
        // encuentra la cantidad máxima
        if (produc[i].cantidad > maxCantidad) {
            maxCantidad = produc[i].cantidad;
        }
    }
    
    cout << "Valor total en inventario: $" << fixed << setprecision(2) << sumPrecio << endl;
    
    // Cuenta cuantos productos tienen la cantidad máxima
    int contadorMax = 0;
    for (int i = 0; i < *pNumProducs; i++) {
        if (produc[i].cantidad == maxCantidad) {
            contadorMax++;
        }
    }
    
    // Mostrar resultados según cuántos productos tienen la cantidad máxima
    if (contadorMax == 1) {
        cout << "\nProducto con mayor cantidad:" << endl;
    } else {
        cout << "\nProductos con mayor cantidad (" << contadorMax << " productos):" << endl;
    }
    
    // Mostrar los productos con cantidad máxima
    for (int i = 0; i < *pNumProducs; i++) {
        if (produc[i].cantidad == maxCantidad) {
            cout << "  - " << produc[i].nombre 
                 << " (" << produc[i].cantidad << " unidades)" << endl;
        }
    }
}

int main() {
   struct Producto produc[100];
   int opcion;
   int numProducs = 0;
   
   // Menú principal
   do {
      cout << "\n==== Sistema básico de gestión de productos ====" << endl;
      cout << "1. Registrar productos" << endl;
      cout << "2. Mostrar productos" << endl;
      cout << "3. Ordenar productos" << endl;
      cout << "4. Buscar productos" << endl;
      cout << "5. Actualizar productos" << endl;
      cout << "6. Generar reporte final" << endl;
      cout << "7. Salir" << endl;
      
      cout << "Seleccione una opción: ";
      cin >> opcion;
      // Ejecutar la opción seleccionada
      switch (opcion) {
            case 1:
            // Verificar productos registrados
               registrarProductos(produc, &numProducs);
               break;
            // Mostrar productos registrados
            case 2: {
               if (numProducs == 0) {
                  cout << "No hay productos registrados.\n";
               } else {
               mostrarProductos(produc, &numProducs);
               }
            }
            break;
            // Ordenar productos registrados
            case 3: {
               if (numProducs == 0) {
                  cout << "No hay productos registrados.\n";
               } else {
                  ordenamiento(produc, &numProducs);
               }
               break;
            }
            // Buscar productos registrados
            case 4: {
               if (numProducs == 0) {
                  cout << "No hay productos registrados.\n";
               } else {
               buscarProducto(produc, &numProducs);
               }
               break;
            }
            // Actualizar productos registrados
            case 5: {
               if (numProducs == 0) {
                  cout << "No hay productos registrados.\n";
               } else {
               actualizarProducto(produc, &numProducs);
               }
               break;
            }
            // Generar reporte final
            case 6: {
               if (numProducs == 0) {
                  cout << "No hay productos registrados.\n";
               } else {
               reporteFinal(produc, &numProducs);
               }
            break;
            }
            case 7:
            cout << "Saliendo del programa..." << endl;
            break;
                
            default: 
            cout << "Ingrese una opción válida" << endl;
            break;
        }
      // Repetir hasta que el usuario decida salir
   } while ( opcion != 7);
   return 0;
}