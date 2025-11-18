#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    
    cout << "Enter a string: ";
    getline(cin, str);
    
    string result = " ";
    
    for(int i = 0; i < str.length(); i++) {
        char c = str[i];
        
        // Check if character is NOT a vowel (both uppercase and lowercase)
        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
           c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
            result += str[i];
        }
    }
    
    cout << "String without vowels: " << result;
    
    return 0;
}