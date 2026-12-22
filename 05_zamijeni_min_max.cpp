/* 05: Zamjena minimuma i maksimuma bez dodatne matrice. */
#include <iostream>
constexpr int kolone = 3;

// Primjer: ispis dva indeksa potrebna za pristup elementu.
void ispisi(const int matrica[][kolone], int redovi) {
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            std::cout << matrica[red][kolona] << (kolona + 1 == kolone ? '\n' : ' ');
        }
    }
}

// Samostalno: zamijenite prvo pojavljivanje minimuma i maksimuma.
void zamijeniMinMax(int matrica[][kolone], int redovi) {
    // TODO: dopunite funkciju.
}

int main() {
    int matrica[2][kolone] = {{4, 8, -2}, {7, 5, 9}};
    std::cout << "Prije:\n";
    ispisi(matrica, 2);
    zamijeniMinMax(matrica, 2);
    std::cout << "Poslije:\n";
    ispisi(matrica, 2);
}
