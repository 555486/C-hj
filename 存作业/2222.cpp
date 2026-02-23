#include <iostream>
using namespace std;
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int main()
{
 int year,month,day;
 cin>>year>>month>>day;
 int a[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
 if (isLeapYear(year)) {
        a[2] = 29;
    }
    int t=0;
    for (int i = 1; i < month; i++) {
        t += a[i];
    }
    t+=day;
    cout<<t<<endl;
 
 
 
 
 
 
 return 0;
}
