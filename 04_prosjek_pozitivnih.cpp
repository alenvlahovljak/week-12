/* 04: Prosjek samo pozitivnih elemenata matrice. */
#include <iostream>
constexpr int kapacitet = 10;

// Primjer: brojimo pozitivne elemente matrice.
int brojPozitivnih(const int matrica[][kapacitet], int redovi, int kolone) {
    int broj = 0;
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (matrica[red][kolona] > 0) {
                ++broj;
            }
        }
    }
    return broj;
}

// Samostalno: vratite prosjek pozitivnih elemenata, ili 0 ako ih nema.
double prosjekPozitivnih(const int matrica[][kapacitet], int redovi, int kolone) {
    int zbir = 0;
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (matrica[red][kolona] > 0) {
                zbir += matrica[red][kolona];
            }
        }
    }
    int broj = brojPozitivnih(matrica, redovi, kolone);
    if (broj == 0) {
        return 0;
    }
    return static_cast<double>(zbir) / broj;
}

int main() {
    int redovi, kolone;
    if (!(std::cin >> redovi >> kolone) || redovi < 1 || redovi > kapacitet || kolone < 1 ||
        kolone > kapacitet) {
        std::cerr << "Dimenzije moraju biti od 1 do 10.\n";
        return 1;
    }
    int matrica[kapacitet][kapacitet] = {};
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (!(std::cin >> matrica[red][kolona]) || matrica[red][kolona] < -1000 ||
                matrica[red][kolona] > 1000) {
                std::cerr << "Elementi moraju biti od -1000 do 1000.\n";
                return 1;
            }
        }
    }
    std::cout << "Broj pozitivnih: " << brojPozitivnih(matrica, redovi, kolone) << '\n';
    std::cout << "Prosjek pozitivnih: " << prosjekPozitivnih(matrica, redovi, kolone) << '\n';
}
