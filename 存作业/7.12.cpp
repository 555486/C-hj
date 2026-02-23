#include <iostream> 
using namespace std;

int printPrimeMulExp (int n)
{
    cout<<n<<"=" ;
    int i=2;
    while (1)
    {
        if(n%i==0)
        {
            cout << i;
            n=n/i;
            if(n==1)
                break;
            else
                cout << "*";
        }
        else
        {
            i++;
        }
    }
}

int main()
{
    int num;
    cin>>num;
    printPrimeMulExp(num);
    return 0;
}
