#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "");
    int a[3][4] = {
        {1, 5, 3, 2},
        {7, 2, 9, 4},
        {6, 8, 1, 0}
    };

    for(int i = 0; i < 3; i++) {
        int max = a[i][0];
        for(int j = 0; j < 4; j++) {
            if(a[i][j] > max) max = a[i][j];
        }
        cout << "Max рядка " << i << ": " << max << endl;
    }
}