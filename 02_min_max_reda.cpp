/* 02: U jednom redu mijenja se samo indeks kolone. */
#include <iostream>
constexpr int kolone = 4;

// Primjer: najmanji element zadanog reda.
int najmanjiURedu(const int matrica[][kolone], int red) {
    int najmanji = matrica[red][0];
    for (int kolona = 1; kolona < kolone; ++kolona) {
        if (matrica[red][kolona] < najmanji) {
            najmanji = matrica[red][kolona];
        }
    }
    return najmanji;
}

// Samostalno: najveci element zadanog reda.
int najveciURedu(const int matrica[][kolone], int red) {
    int najveci = matrica[red][0];
    for (int kolona = 1; kolona < kolone; ++kolona) {
        if (matrica[red][kolona] > najveci) {
            najveci = matrica[red][kolona];
        }
    }
    return najveci;
}

int main() {
    const int matrica[3][kolone] = {{2, 1, 3, 0}, {4, -1, 5, 2}, {3, 2, 1, 4}};
    for (int red = 0; red < 3; ++red) {
        std::cout << "Red " << red << ": min " << najmanjiURedu(matrica, red) << ", max "
                  << najveciURedu(matrica, red) << '\n';
    }
}
