#include <bits/stdc++.h>
#include <iomanip> 
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int sum=0;
    int count=0; 
    for(int i=a;i<=b;i++)
    {
        cout << setw(5) << internal << i;
        count++;
        if(count %5==0)
        {
            cout<<endl;
        }
        else{}
    
        sum+=i;
    }
    if(count % 5 != 0) {
    cout << endl;
}

    cout<<"Sum = "<<sum;
    











    return 0;
}
