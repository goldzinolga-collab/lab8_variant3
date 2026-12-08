#include <iostream>
#include <clocale>
using namespace std;

void normalizeTemperature(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int minVal = a[i][0];

        for (int j = 1; j < 4; j++) {
            if (a[i][j] < minVal) {
                minVal = a[i][j];
            }
        }

        for (int j = 0; j < 4; j++) {
            a[i][j] = a[i][j] - minVal;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[2][4] = {{-5, 2, -8, 4}, {10, 5, 12, 8}};

    normalizeTemperature(temps, 2);

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            cout << temps[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
