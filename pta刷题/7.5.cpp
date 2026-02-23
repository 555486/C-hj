#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << "   +---+\n";    
    cout << "  /     \\"<<endl;  
    cout << " +       +"<<endl;  
    cout << "  \\     /"<<endl;  
    cout << "   +---+\n";    
    
    if(n == 1) {
        return 0;
    }
    
    for(int i = 2; i <= n; i++) {
        cout << "  /     \\"<<endl;  
        cout << " +       +"<<endl;  
        cout << "  \\     /"<<endl;  
        cout << "   +---+"<<endl;   
    }
    
    return 0;
}

