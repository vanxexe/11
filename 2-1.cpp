#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "");
    int a[3][3];
    int num = 1;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            a[i][j] = num++;
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}