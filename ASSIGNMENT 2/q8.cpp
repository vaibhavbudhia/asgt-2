#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    
    cout << "Enter array size: ";
    cin >> n;
    
    int arr[n];
    
    cout << "Enter array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    for(int i = 0; i < n; i++) {
        bool same = false;
        
        for(int j = 0; j < i; j++) {
            if(arr[i] == arr[j]) {
                same = true;
                break;
            }
        }
        
        if(!same) {
            count++;
        }
    }
    
    cout << "Distinct elements: " << count;
    
    return 0;
}