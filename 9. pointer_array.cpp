#include <iostream>
using namespace std;

int main() {

    int **arr = new int*[3];

    for(int i = 0; i < 3; i++) {
        arr[i] = new int[5];
    }

    for(int i = 0; i < 3; i++) {

        for(int j = 0; j < 5; j++) {

            arr[i][j] = i + j;

            cout << arr[i][j] << " ";
        }

        cout << endl;
    }

    for(int i = 0; i < 3; i++) {
        delete[] arr[i];
    }

    delete[] arr;

    return 0;
}