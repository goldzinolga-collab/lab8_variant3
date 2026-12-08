#include <iostream>
#include <clocale>
using namespace std;

int longestFrost(const int a[], int n) {
    int maxStreak = 0;
    int currentStreak = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            currentStreak++;
            if (currentStreak > maxStreak) {
                maxStreak = currentStreak;
            }
        } else {
            currentStreak = 0;
        }
    }
    return maxStreak;
}

int countFrost(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            count++;
        }
    }
    return count;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[] = {-5, -3, 2, -1, -4, -8, 0, -2};
    int n = 8;

    cout << "Самая длинная серия: " << longestFrost(temps, n) << endl;
    cout << "Всего морозных: " << countFrost(temps, n) << endl;
    return 0;
}
