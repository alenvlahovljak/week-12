/* 03: U jednoj koloni mijenja se samo indeks reda. */
#include <iostream>
constexpr int kolone = 4;

// Primjer: najmanji element zadane kolone.
int najmanjiUKoloni(const int matrica[][kolone], int redovi, int kolona) {
    int najmanji = matrica[0][kolona];
    for (int red = 1; red < redovi; ++red) {
        if (matrica[red][kolona] < najmanji) {
            najmanji = matrica[red][kolona];
        }
    }
    return najmanji;
}

// Samostalno: najveci element zadane kolone.
int najveciUKoloni(const int matrica[][kolone], int redovi, int kolona) {
    int najveci = matrica[0][kolona];
    for (int red = 1; red < redovi; ++red) {
        if (matrica[red][kolona] > najveci) {
            najveci = matrica[red][kolona];
        }
    }
    return najveci;
}

int main() {
    const int matrica[3][kolone] = {{2, 7, 1, 4}, {3, -1, 5, 0}, {4, 2, 1, 6}};
    for (int kolona = 0; kolona < kolone; ++kolona) {
        std::cout << "Kolona " << kolona << ": min " << najmanjiUKoloni(matrica, 3, kolona)
                  << ", max " << najveciUKoloni(matrica, 3, kolona) << '\n';
    }
}
