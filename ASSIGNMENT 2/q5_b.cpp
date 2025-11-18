#include <iostream>
using namespace std;

const int MAX_SIZE = 100;


void triDiagonalMatrix() {
    int n;
    cout << "Enter size of tri-diagonal matrix: ";
    cin >> n;
    
    int mainDiag[MAX_SIZE];
    int upperDiag[MAX_SIZE];
    int lowerDiag[MAX_SIZE];
    

    cout << "Enter main diagonal elements: ";
    for(int i = 0; i < n; i++) {
        cin >> mainDiag[i];
    }
    

    cout << "Enter upper diagonal elements: ";
    for(int i = 0; i < n-1; i++) {
        cin >> upperDiag[i];
    }
    

    cout << "Enter lower diagonal elements: ";
    for(int i = 0; i < n-1; i++) {
        cin >> lowerDiag[i];
    }
    
    // Display matrix
    cout << "Tri-diagonal Matrix: "<< endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i == j) cout << mainDiag[i] << " ";
            else if(i == j-1) cout << upperDiag[i] << " ";
            else if(i == j+1) cout << lowerDiag[j] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}
int main() {
    
    triDiagonalMatrix();
    cout << "\n";
    
    return 0;
}