#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;
    //внутри
    bool inside = false;
    
    //четверть круга в 1 четверти
    if (x >= 0 && y >= 0 && x*x + y*y <= 9) inside = true;
    
    //треугольник во 2 четверти
    if (x <= 0 && y >= 0 && y <= 3 && y >= -x) inside = true;
    
    //треугольник в 3 четверти
    if (x <= 0 && y <= 0 && y >= -3 && y <= x) inside = true;
    
    //четверть круга в 4 четверти
    if (x >= 0 && y <= 0 && x*x + y*y <= 9) inside = true;
    
    if (inside) {
        cout << "принадлежит" << endl;
    } else {
        cout << "вне" << endl;
    }
    
    return 0;

}