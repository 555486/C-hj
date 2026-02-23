#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int temp;
	int reversed;
	int original;
	
	while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp = temp / 10;
    }
	if (original == reversed) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
	
	
	
	
	
	
	
	
	
	return 0;
}
