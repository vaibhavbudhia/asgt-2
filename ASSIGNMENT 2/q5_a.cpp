#include <iostream>
using namespace std;

const int MAX_SIZE = 100;


void diagonalMatrix() {
    int n;
    cout << "Enter size of diagonal matrix: ";
    cin >> n;
    
    int diag[MAX_SIZE] = {0};
    

    cout << "Enter diagonal elements: ";
    for(int i = 0; i < n; i++) {
        cin >> diag[i];
    }
    

    cout << "Diagonal Matrix: "<< endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i == j) cout << diag[i] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}


int main() {
    diagonalMatrix();
    cout << "\n";
    
    return 0;
}