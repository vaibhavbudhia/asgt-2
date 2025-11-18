#include <iostream>
using namespace std;

int main() {
    char ch;
    
    cout << "Enter an uppercase character: ";
    cin >> ch;
    
    // Convert uppercase to lowercase
    if(ch >= 'A' && ch <= 'Z') {
        ch += 32;
        cout << "Lowercase: " << ch;
    }
    else {
        cout << "Not an uppercase character!";
    }
    
    return 0;
}