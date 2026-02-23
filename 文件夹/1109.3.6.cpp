#include <iostream>
#include <cmath>
using namespace std;
double distanceToOrigin(int x, int y) {
    return sqrt(x * x + y * y);
}
int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    double distance1 = distanceToOrigin(a, b);
    double distance2 = distanceToOrigin(c, d);
    
    if (distance1 < distance2) {
        cout << "(" << a << "," << b << ")" << endl;
    } else {
        cout << "(" << c << "," << d << ")" << endl;
    }
    
    return 0;
}

