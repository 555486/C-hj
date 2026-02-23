#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for (int i = 0; i < n; i++)
	 {
        cin >> arr[i];
    }
     bool first = true;
    for (int i = 0; i < n; i++) 
	{
        if (arr[i] % 2 == 1)
		 {  
            if (!first)
			 {
                cout << " ";
            }
            cout << arr[i];
            first = false;
        }
    }
    cout << endl;
    first = true;
    for (int i = 0; i < n; i++) 
	{
        if (arr[i] % 2 == 0) 
		{  
            if (!first) 
			{
                cout << " ";
            }
            cout << arr[i];
            first = false;
        }
    }
    cout << endl;
    return 0;
}
