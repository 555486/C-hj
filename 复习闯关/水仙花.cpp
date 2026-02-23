#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int ge = n % 10;          
    int shi = (n / 10) % 10;  
    int bai = n / 100;        
    
    int sum = ge * ge * ge + shi * shi * shi + bai * bai * bai;
    
    if (sum == n) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
    
    return 0;
}

