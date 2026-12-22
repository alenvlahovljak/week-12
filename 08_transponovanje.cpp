/* 08: Samostalno transponujte matricu 2 x 3 u matricu 3 x 2. */
#include <iostream>

void transponuj(const int izvor[][3], int rezultat[][2]) {
    for (int red = 0; red < 2; ++red) {
        for (int kolona = 0; kolona < 3; ++kolona) {
            rezultat[kolona][red] = izvor[red][kolona];
        }
    }
}

int main() {
    const int izvor[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int rezultat[3][2] = {};
    transponuj(izvor, rezultat);
    for (int red = 0; red < 3; ++red) {
        for (int kolona = 0; kolona < 2; ++kolona) {
            std::cout << rezultat[red][kolona] << (kolona == 1 ? '\n' : ' ');
        }
    }
}
