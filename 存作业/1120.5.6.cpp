#include <iostream>

using namespace std;

int main()
{
   int count = 0;
   int num=100;
   do
   {
       int a=0;
       int b=0;
       int c=0;
       a=num%10;
       b=num/10%10;
       c=num/100;
       if (a*a*a+b*b*b+c*c*c==num)
        {cout <<num<<" ";
		count ++;}
       num++;
   }while (num<=999);
   cout<<count<<endl;
    return 0;
}

