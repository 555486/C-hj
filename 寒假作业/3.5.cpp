#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    int t = a;
if(b > t) t = b;
if(c > t) t = c;

    cout<<t<<endl;
    return 0;
}

