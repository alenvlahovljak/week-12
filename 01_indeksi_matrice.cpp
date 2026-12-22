/* 01: Prvi indeks bira red, drugi kolonu. */
#include <iostream>

// Primjer: prolazimo kroz sve elemente i brojimo parne.
int brojParnih(const int matrica[][3], int redovi) {
    int broj = 0;
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < 3; ++kolona) {
            if (matrica[red][kolona] % 2 == 0) {
                ++broj;
            }
        }
    }
    return broj;
}

// Samostalno: prebrojte negativne elemente.
int brojNegativnih(const int matrica[][3], int redovi) {
    int broj = 0;
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < 3; ++kolona) {
            if (matrica[red][kolona] < 0) {
                ++broj;
            }
        }
    }
    return broj;
}

int main() {
    const int matrica[2][3] = {{4, -2, 7}, {0, 5, -1}};
    std::cout << "Element [1][2]: " << matrica[1][2] << '\n';
    std::cout << "Broj parnih: " << brojParnih(matrica, 2) << '\n';
    std::cout << "Broj negativnih: " << brojNegativnih(matrica, 2) << '\n';
}
