#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "");
     int a[2][2] = {{1, 2}, {3, 4}};

    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            a[i][j] *= 2;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << a[j][i] << " ";
        }
        cout << endl;
    }
}