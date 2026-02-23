#include <iostream>
using namespace std;
int main()
{
    int a=0,b=0,c=0;
    if(++a>0||++b>0)
        ++c;
    cout<<"a="<<a<<",b="<<b<<",c="<<c<<endl;
    return 0;
}

