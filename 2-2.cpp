#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "");
    int a[4][2];
    int sum = 0;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> a[i][j];
            sum += a[i][j];
        }
    }

    cout << "Сума: " << sum;
}