#include <iostream>
#include <cmath>
using namespace std;
bool isPrime(int n)
{
	if(n<2)
	{
		return false;
	}
	for(int i=2;i*i<=n;i++)
	{
		if(n%i==0)
		{
			return false;
		}
	}
	
		return true;
}





int main(){
    int count=0;
    for(int i=2;i<=100;i++){
        if(isPrime(i)){
            cout<<i<<" ";
            count++;
            if(count%10==0){
                cout<<endl;
            }
        }
    }
    return 0;
}
