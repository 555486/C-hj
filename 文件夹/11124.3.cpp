#include <iostream>

using namespace std;

int main()
{
    double a;
    cin>>a;
    double x;
    if (a<=1000){
            x=a;
    }else if(a<=2000){
        x=a*0.9;
    }else if(a<=3000){
        x=a*0.85;
    }else if(a<=4000){
        x=a*0.8;
    }else if(a<=5000){
        x=a*0.75;
    }else {
        x=a*0.7;
    }
    cout << x << endl;
    return 0;
}

