#include <iostream>
#include <cassert>
#include "../src/bib.hpp"

void testeFatorial() {
    assert(calcularFatorial(0) == 1);
    assert(calcularFatorial(5) == 120);
    std::cout << "Testes de Fatorial passaram!" << std::endl;
}

void testePrimo() {
    assert(verificaPrimo(2) == true);
    assert(verificaPrimo(4) == false);
    std::cout << "Testes de Primo passaram!" << std::endl;
}

int main() {
    testeFatorial();
    testePrimo();
    std::cout << "Todos os testes regressivos passaram com sucesso!" << std::endl;
    return 0;
}