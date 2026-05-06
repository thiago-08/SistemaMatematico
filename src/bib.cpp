#include "bib.hpp"

int calcularFatorial(int n) {
    if (n <= 1) return 1;
    return n * calcularFatorial(n - 1);
}

bool verificaPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}