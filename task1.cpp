#include <iostream>
#include <cmath>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[6] = {-5, 2, -8, 4, -1, 0};

    int maxChange = 0;
    int idx1 = 0, idx2 = 0;

    for (int i = 1; i < 6; i++) {
        int change = abs(temps[i] - temps[i - 1]);
        if (change > maxChange) {
            maxChange = change;
            idx1 = i - 1;
            idx2 = i;
        }
    }

    int transitions = 0;
    for (int i = 1; i < 6; i++) {
        if (temps[i - 1] < 0 && temps[i] >= 0) {
            transitions++;
        }
    }

    cout << "Макс изменение: " << maxChange << " между " << idx1 << " и " << idx2 << endl;
    cout << "Переходов из минуса в плюс: " << transitions << endl;
    return 0;
}
