#include <iostream>
using namespace std;

int main()
{
    double height, weight;
    cin >> height >> weight;
    
    double bmi = weight / (height * height);
    
    if (bmi < 18.5) {
        cout << "thin" << endl;
    } else if (bmi <= 24.0) {
        cout << "normal" << endl;
    } else if (bmi <= 28.0) {
        cout << "overweight" << endl;
    } else {
        cout << "fat" << endl;
    }
    
    return 0;
}

