#pragma once
#include "HashTableChaining.h"

// Clase HashSet: hereda de HashTableChaining
// Diferencia: aquí no dejamos meter elementos repetidos.
template <typename T>
class HashSet : public HashTableChaining<T>
{
public:
    // Usamos el constructor de la clase padre (HashTableChaining)
    using HashTableChaining<T>::HashTableChaining;

    // Sobrescribimos Add para evitar duplicados.
    void Add(T element) override
    {
        // Si ya está en la tabla, no hacemos nada.
        if (this->Contains(element)) return;

        // Si no está, lo agregamos como siempre.
        HashTableChaining<T>::Add(element);
    }

    // Mostrar el contenido del HashSet
    void Print() override
    {
        std::cout << "HashSet (sin duplicados):\n";
        HashTableChaining<T>::Print();
    }
};
