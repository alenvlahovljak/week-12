/* 07: Glavna i sporedna dijagonala kvadratne matrice. */
#include <iostream>
constexpr int velicina = 3;

// Primjer: na glavnoj dijagonali indeksi su jednaki.
int zbirGlavne(const int matrica[][velicina]) {
    int zbir = 0;
    for (int i = 0; i < velicina; ++i) {
        zbir += matrica[i][i];
    }
    return zbir;
}

// Samostalno: na sporednoj dijagonali zbir indeksa je velicina - 1.
int zbirSporedne(const int matrica[][velicina]) {
    int zbir = 0;
    for (int i = 0; i < velicina; ++i) {
        zbir += matrica[i][velicina - 1 - i];
    }
    return zbir;
}

int main() {
    const int matrica[velicina][velicina] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    std::cout << "Glavna: " << zbirGlavne(matrica) << '\n';
    std::cout << "Sporedna: " << zbirSporedne(matrica) << '\n';
}
