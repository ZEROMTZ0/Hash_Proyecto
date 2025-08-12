#include <iostream>
#include "HashSet.h"

int main() {
    std::cout << "== Proyecto Hash ==\n";

    // Creamos un HashSet con 10 posiciones
    HashSet<int> hs(10);

    // Agregamos algunos valores
    hs.Add(5);
    hs.Add(5);   // Este es duplicado → no debería entrar
    hs.Add(15);
    hs.Add(25);

    // Mostramos el contenido
    hs.Print();

    // Verificamos si existe el valor 15
    std::cout << "Contains(15): " << (hs.Contains(15) ? "si" : "no") << "\n";

    // Eliminamos el valor 15
    hs.Remove(15);

    // Comprobamos otra vez si está el 15
    std::cout << "Contains(15): " << (hs.Contains(15) ? "si" : "no") << "\n";

    std::cout << "Listo Hash.\n";
    return 0;
}
