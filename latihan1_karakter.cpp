#include<iostream>
using namespace std;

int main() {
    char ch;
    cin >> ch;

    switch (ch) {
        case 'a':
        case 'i':
        case 'u':
        case 'e':
        case 'o':
            cout << "VOKAL" << endl;
            break;
        default:
            cout << "KONSONAN" << endl;
            break;
    }

    return 0;
}
