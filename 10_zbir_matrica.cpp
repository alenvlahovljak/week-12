/* 10: Samostalno saberite dvije matrice istih dimenzija. */
#include <iostream>
constexpr int redovi = 2;
constexpr int kolone = 3;

void saberiMatrice(const int a[][kolone], const int b[][kolone], int rezultat[][kolone]) {
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            rezultat[red][kolona] = a[red][kolona] + b[red][kolona];
        }
    }
}

int main() {
    const int a[redovi][kolone] = {{1, 2, 3}, {4, 5, 6}};
    const int b[redovi][kolone] = {{6, 5, 4}, {3, 2, 1}};
    int rezultat[redovi][kolone] = {};
    saberiMatrice(a, b, rezultat);
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            std::cout << rezultat[red][kolona] << (kolona + 1 == kolone ? '\n' : ' ');
        }
    }
}
