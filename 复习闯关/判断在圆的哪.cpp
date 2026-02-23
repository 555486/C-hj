#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x0, y0, r, x, y;
    cin >> x0 >> y0 >> r >> x >> y;
    
    
    double distance_squared = (x - x0) * (x - x0) + (y - y0) * (y - y0);
    
    
    if (distance_squared < r * r) {
        cout << "in" << endl;      // Ô²ÄÚ
    } else if (distance_squared == r * r) {
        cout << "on" << endl;      // Ô²ÉÏ
    } else {
        cout << "out" << endl;     // Ô²Íâ
    }
    
    return 0;
}

