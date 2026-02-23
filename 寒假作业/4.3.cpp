#include <bits/stdc++.h>
using namespace std;

int main()
{
    double m;
    cin >> m;
    
    if(m >= 5000) {
        cout << fixed << setprecision(1) << m * 0.7;
    }
    else if(m >= 4000) {
        cout << fixed << setprecision(1) << m * 0.75;
    }
    else if(m >= 3000) {
        cout << fixed << setprecision(1) << m * 0.8;
    }
    else if(m >= 2000) {
        cout << fixed << setprecision(1) << m * 0.85;
    }
    else if(m >= 1000) {
        cout << fixed << setprecision(1) << m * 0.9;
    }
    else {
        
        cout << fixed << setprecision(1) << m;
    }
    
    return 0;
}

