#include <iostream>

#include <math.h>

using namespace std;

int f(int);

int main() {

     int i;

     for (i = 0; i < 3; i++)

              cout << f(i);

}

int f(int a) {

     int b = 0, c = 1;

     b++;

     c++;

     return (a + pow(b, 2) + c);//pow(b,2)函数用于求b的平方

}

