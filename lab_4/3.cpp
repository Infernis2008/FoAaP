#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;
    
    //проверка на границу
    bool onBound = false;

    //квадрат в 1четверти
    if ((x == 0 || x == 3) && y >= 0 && y <= 3) onBound = true;
    if ((y == 0 || y == 3) && x >= 0 && x <= 3) onBound = true;

    //квадрат в 3 четверти
    if ((x == 0 || x == -3) && y <= 0 && y >= -3) onBound = true;
    if ((y == 0 || y == -3) && x <= 0 && x >= -3) onBound = true;

    //между дугами во 2 четверти
    double r = sqrt(x*x + y*y);
    if (x <= 0 && y >= 0 && (r == 2 || r == 3)) onBound = true;

    //между дугами в 4 четверти
    if (x >= 0 && y <= 0 && (r == 2 || r == 3)) onBound = true;

    if (onBound) {
        cout << "на границе" << endl;
        return 0;
    }

    //роверка внутри
    bool inside = false;

    //квадрат в 1четверти
    if (x > 0 && x < 3 && y > 0 && y < 3) inside = true;

    //квадрат в 3 четверти
    if (x < 0 && x > -3 && y < 0 && y > -3) inside = true;

    //между дугами во 2 четверти
    if (x < 0 && y > 0 && r > 2 && r < 3) inside = true;

    // Область между дугами в 4 четверти
    if (x > 0 && y < 0 && r > 2 && r < 3) inside = true;

    if (inside) {
        cout << "принадлежит" << endl;
    } else {
        cout << "вне" << endl;
    }
    return 0;
}