#include <iostream>
using namespace std;

int main() {
    char letter;
    cout << "введите букву (P, K, T, B, L, R): ";
    cin >> letter;
    //верхний регистр
    letter = toupper(letter);
    switch(letter) {
        case 'P':
            cout << "Prague(Czech)" << endl;
            break;
        case 'K':
            cout << "Kyiv(Ukraine)" << endl;
            break;
        case 'T':
            cout << "Tallinn(Estonia)" << endl;
            break;
        case 'B':
            cout << "Berlin(Germany)" << endl;
            break;
        case 'L':
            cout << "Lisbon(Portugal)" << endl;
            break;
        case 'R':
            cout << "Rome(Italy)" << endl;
            break;
        default:
            cout << "Неверная буква" << endl;
    }
    return 0;
}