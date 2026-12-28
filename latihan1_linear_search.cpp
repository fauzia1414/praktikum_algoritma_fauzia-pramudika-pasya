#include<iostream>
using namespace std;

int main() {
    int N, X;

    cin >> N;

    int array[100];
    for (int i = 0; i < N ; i++) {
        cin >> array[i];
    }

    cin >> X;

    int hasil = -1;
    for (int i =0; i < N; i++) {
        if (array[i] == X) {
            hasil = i;
            break;
        }
    }

    cout << hasil;
    return 0;
}
