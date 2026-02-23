#include<iostream>
using namespace std;

int main(){
    int a;
    double b, c;
    const double pi = 3.14; 
    
    cin >> a;  // 输入半径
    
    b = 2 * a * pi;    // 计算周长
    c = pi * a * a;    // 计算面积
    
    // 修正的输出语句
    cout << "周长: " << b << endl;
    cout << "面积: " << c << endl;
    
    return 0;
}
