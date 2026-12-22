/* 09: Samostalno prebrojte strogo rastuce redove. */
#include <iostream>
constexpr int kolone = 4;

bool strogoRastuciRed(const int matrica[][kolone], int red) {
    for (int kolona = 1; kolona < kolone; ++kolona) {
        if (matrica[red][kolona - 1] >= matrica[red][kolona]) {
            return false;
        }
    }
    return true;
}

int brojRastucihRedova(const int matrica[][kolone], int redovi) {
    int broj = 0;
    for (int red = 0; red < redovi; ++red) {
        if (strogoRastuciRed(matrica, red)) {
            ++broj;
        }
    }
    return broj;
}

int main() {
    const int matrica[3][kolone] = {{1, 2, 3, 4}, {2, 2, 5, 6}, {-3, 0, 2, 9}};
    std::cout << "Rastucih redova: " << brojRastucihRedova(matrica, 3) << '\n';
}
