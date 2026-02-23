#include <iostream>
using namespace std;

int reverseNumber(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed;
}

bool isPalindrome(int n) {
    return n == reverseNumber(n);
}

int main() {
    int num;
    cin >> num;

    if (isPalindrome(num)) {
        cout << num << endl;
        return 0;
    }
    
    int current = num;
    int step = 1;
    
    while (!isPalindrome(current)) {
        int reversed = reverseNumber(current);
        int sum = current + reversed;
        
        cout << step << ":" << current << "+" << reversed << "=" << sum << endl;
        
        current = sum;
        step++;
    }
    
    cout << current << endl;
    
    return 0;
}

