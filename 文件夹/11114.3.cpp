#include <iostream>
using namespace std;
    int main (){
    	int a ;
    	cin>>a ;
    	if (a >= 5000) {
        a = a * 0.7;     
    }
    else if (a >= 4000) {
        a = a * 0.75;    
    }
    else if (a >= 3000) {
        a = a * 0.8;      
    }
    else if (a >= 2000) {
        a = a * 0.85;     
    }
    else if (a >= 1000) {
        a = a * 0.9;     
    }
    cout<<a<<endl;
    
	}
