/* 06: Trazenje vrijednosti u svakom redu i koloni. */
#include <iostream>
constexpr int kolone = 4;

// Primjer: vracamo true cim nadjemo trazenu vrijednost.
bool sadrzi(const int matrica[][kolone], int redovi, int x) {
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (matrica[red][kolona] == x) {
                return true;
            }
        }
    }
    return false;
}

// Samostalno: prebrojte sva pojavljivanja vrijednosti x.
int brojPojavljivanja(const int matrica[][kolone], int redovi, int x) {
    int broj = 0;
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (matrica[red][kolona] == x) {
                ++broj;
            }
        }
    }
    return broj;
}

int main() {
    const int matrica[3][kolone] = {{2, 5, 2, 7}, {0, 2, 9, 2}, {4, 1, 2, 6}};
    int x;
    if (!(std::cin >> x)) {
        return 1;
    }
    std::cout << "Sadrzi: " << (sadrzi(matrica, 3, x) ? "da" : "ne") << '\n';
    std::cout << "Pojavljivanja: " << brojPojavljivanja(matrica, 3, x) << '\n';
}
