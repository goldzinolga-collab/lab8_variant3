#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[4][4] = {
        {10, 12, 11, 15},
        {-5, -2, 0, 3},
        {20, 25, 22, 18},
        {5, 6, 4, 7}
    };

    int maxRange = -1;
    int bestCity = -1;

    for (int i = 0; i < 4; i++) {
        int minT = temps[i][0];
        int maxT = temps[i][0];

        for (int j = 1; j < 4; j++) {
            if (temps[i][j] < minT) minT = temps[i][j];
            if (temps[i][j] > maxT) maxT = temps[i][j];
        }

        int range = maxT - minT;
        cout << "Город " << i + 1 << " размах: " << range << endl;

        if (range > maxRange) {
            maxRange = range;
            bestCity = i + 1;
        }
    }
    cout << "Город с макс. размахом: " << bestCity << endl;

    for (int j = 0; j < 4; j++) {
        double sum = 0;
        for (int i = 0; i < 4; i++) {
            sum = sum + temps[i][j];
        }
        cout << "Средняя за день " << j + 1 << ": " << sum / 4.0 << endl;
    }
    return 0;
}
