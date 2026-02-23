#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        int number, base;
        cin >> number >> base;
        
        bool isNegative = false;
        if (number < 0) {
            isNegative = true;
            number = -number;  
        }
        
        if (number == 0) {
            cout << "0" << endl;
            continue;
        }

        int digits[32]; 
        int index = 0;   
        while (number > 0) {
            digits[index] = number % base;  
            number /= base;                 
            index++;                        
        }

        if (isNegative) {
            cout << "-";
        }
        
        for (int j = index - 1; j >= 0; j--) {
            if (digits[j] < 10) {
                cout << digits[j];
            } else {
                cout << (char)('A' + digits[j] - 10);
            }
        }
        cout << endl;
    }
    
    return 0;
}

