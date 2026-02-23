#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int x,y,r,x1,y1;
	cin>>x>>y>>r>>x1>>y1;
	double distance = sqrt((x1 - x) * (x1 - x) + (y1 - y) * (y1 - y));
	if (distance<r)
	{cout<<"in"<<endl;
	}
	else if (distance==r)
	{cout<<"on"<<endl;
	}
	else if (distance>r)
	{
		cout<<"out"<<endl;
		
	}
}
