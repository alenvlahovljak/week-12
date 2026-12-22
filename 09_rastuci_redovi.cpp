/* 09: Samostalno prebrojte strogo rastuce redove. */
#include <iostream>
constexpr int kolone = 4;

bool strogoRastuciRed(const int matrica[][kolone], int red) {
    // TODO: dopunite funkciju.
    return false;
}

int brojRastucihRedova(const int matrica[][kolone], int redovi) {
    // TODO: dopunite funkciju.
    return 0;
}

int main() {
    const int matrica[3][kolone] = {{1, 2, 3, 4}, {2, 2, 5, 6}, {-3, 0, 2, 9}};
    std::cout << "Rastucih redova: " << brojRastucihRedova(matrica, 3) << '\n';
}
