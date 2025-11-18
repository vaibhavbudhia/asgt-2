#include <iostream>
using namespace std;

const int MAX_SIZE = 100;


void upperTriangularMatrix() {
    int n;
    cout << "Enter size of upper triangular matrix: ";
    cin >> n;
    
    int total = n * (n + 1) / 2;
    int elements[total];
    
    
    for(int i = 0; i < total; i++) elements[i] = 0;
    
    
    cout << "Enter upper triangular elements column-wise: "<< endl;
    int index = 0;
    for(int j = 0; j < n; j++) {
        for(int i = 0; i <= j; i++) {
            cin >> elements[index++];
        }
    }
    
    
    cout << "Upper Triangular Matrix: "<< endl;
    index = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i <= j) cout << elements[index++] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}
int main() {
   
    upperTriangularMatrix();
    cout << "\n";
   
    
    return 0;
}