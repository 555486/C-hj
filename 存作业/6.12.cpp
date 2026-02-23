#include <iostream>
using namespace std;

// 求m的素数因子和
int sumOfPrime(int m) {
    int sum = 0;
    int factor = 2;  // 从最小的素数开始
    
    // 分解素数因子
    while (factor * factor <= m) {
        while (m % factor == 0) {
            sum += factor;  // 累加素数因子
            m /= factor;    // 除去这个因子
        }
        factor++;  // 尝试下一个因子
    }
    
    // 如果m大于1，说明m本身是一个素数因子
    if (m > 1) {
        sum += m;
    }
    
    return sum;
}

int main()
{
    int m;
    cin >> m;
    cout << sumOfPrime(m);
    return 0;
}


