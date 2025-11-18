#include <iostream>
using namespace std;

const int MAX_SIZE = 100;


void lowerTriangularMatrix() {
    int n;
    cout << "Enter size of lower triangular matrix: ";
    cin >> n;
    
    int total = n * (n + 1) / 2;
    int elements[total];
    
    
    for(int i = 0; i < total; i++) elements[i] = 0;
    
    
    cout << "Enter lower triangular elements row-wise: "<< endl;
    int index = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= i; j++) {
            cin >> elements[index++];
        }
    }
    
    
    cout << "Lower Triangular Matrix: "<< endl;
    index = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i >= j) cout << elements[index++] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}

int main() {

    lowerTriangularMatrix();
    cout << "\n";
   
    
    return 0;
}