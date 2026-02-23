#include <iostream>
using namespace std;
    int main (){
    double height,weight,BMI;
    cin>>height>>weight ;
    BMI=weight/(height*height);
    if (BMI<18.5){
    	cout<<"thin"<<endl;
		 
	}
	else if (BMI>=18.5 && BMI<=24){
		cout<<"normal"<<endl;
		
	}
    else if (BMI>24 && BMI<=28){
    	cout<<"overweight"<<endl;
    	
	}
	else if (BMI>28){
		cout<<"fat"<<endl;
		
	}
	return 0;
}
	
