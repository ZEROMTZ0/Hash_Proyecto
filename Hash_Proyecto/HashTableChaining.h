#pragma once

#include <iostream>
#include <forward_list>
#include <string>
using namespace std;

template <typename T>
class HashTableChaining
{
    // Aquí guardamos la tabla: un arreglo donde cada posición
    // es una lista para manejar colisiones (chaining).
    forward_list<T>* data;
    unsigned int arraySize; // Cuántas posiciones tendrá la tabla.

public:
    // Destructor virtual (por si heredamos de esta clase)
    virtual ~HashTableChaining() = default;

    // Constructor: inicializa la tabla con 'size' listas vacías.
    HashTableChaining(unsigned int size)
    {
        data = new forward_list<T>[size]; // Creamos el arreglo de listas.
        arraySize = size;
    }

    // Función hash: convierte un valor a un índice de la tabla.
    // Aquí usamos la operación "módulo" para que siempre esté en rango.
    virtual int HashFunction(T key)
    {
        return key % arraySize;
    }

    // Agregar un elemento a la tabla (si hay colisión, lo pone en la lista).
    virtual void Add(T element)
    {
        int index = HashFunction(element);  // Buscamos dónde debe ir.
        data[index].push_front(element);    // Lo ponemos al inicio de la lista.
    }

    // Eliminar un elemento de la tabla (si existe).
    virtual void Remove(T element)
    {
        int index = HashFunction(element);       // Calculamos el índice.
        forward_list<T>& listAtIndex = data[index]; // Obtenemos la lista en esa posición.

        // Recorremos la lista buscando el elemento.
        for (auto i : listAtIndex)
        {
            if (i == element)
            {
                listAtIndex.remove(i); // Lo quitamos.
                return; // Listo, salimos.
            }
        }

        // Si llegamos aquí, no estaba en la tabla.
        throw runtime_error("No existe el elemento " + to_string(element) + " en esta tabla.");
    }

    // Ver si un elemento está dentro de la tabla.
    virtual bool Contains(T element)
    {
        int index = HashFunction(element);       // Calculamos el índice.
        forward_list<T>& listAtIndex = data[index]; // Lista correspondiente.

        // Buscamos en la lista.
        for (auto i : listAtIndex)
        {
            if (i == element) return true; // Encontrado.
        }

        return false; // No encontrado.
    }

    // Mostrar todo el contenido de la tabla.
    virtual void Print()
    {
        // Recorremos cada posición de la tabla.
        for (unsigned int i = 0; i < arraySize; i++)
        {
            cout << "Índice " << std::to_string(i) << ": ";
            // Mostramos cada elemento en la lista de este índice.
            for (auto j : data[i]) cout << j << ", ";
            cout << endl;
        }
    }
};
