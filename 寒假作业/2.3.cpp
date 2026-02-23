#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int h = n / 100;           
    int t = (n / 10) % 10;        
    int u = n % 10;             
    
    int sum = h+ t+ u;
    
    cout << h << "+" << t<< "+" << u << "=" << sum << endl;
    
    return 0;
}

