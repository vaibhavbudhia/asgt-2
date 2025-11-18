#include <iostream>
using namespace std;

const int MAX_TERMS = 100;

struct Triple {
    int row;
    int col;
    int value;
};

// Function to create sparse matrix in triplet form: 
void createSparseMatrix(Triple sparse[], int &terms) {
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;
    
    cout << "Enter number of non-zero elements: ";
    cin >> terms;
    
    sparse[0].row = rows;
    sparse[0].col = cols;
    sparse[0].value = terms;
    
    cout << "Enter non-zero elements (row, column, value):\n";
    for(int i = 1; i <= terms; i++) {
        cin >> sparse[i].row >> sparse[i].col >> sparse[i].value;
    }
}

// Function to display sparse matrix
void displaySparseMatrix(Triple sparse[]) {
    int rows = sparse[0].row;
    int cols = sparse[0].col;
    int terms = sparse[0].value;
    
    int index = 1;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(index <= terms && sparse[index].row == i && sparse[index].col == j) {
                cout << sparse[index].value << " ";
                index++;
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }
}

// (a) Transpose of a matrix
void transposeSparse(Triple A[], Triple B[]) {
    B[0].row = A[0].col;
    B[0].col = A[0].row;
    B[0].value = A[0].value;
    
    if(A[0].value > 0) {
        int current = 1;
        for(int i = 0; i < A[0].col; i++) {
            for(int j = 1; j <= A[0].value; j++) {
                if(A[j].col == i) {
                    B[current].row = A[j].col;
                    B[current].col = A[j].row;
                    B[current].value = A[j].value;
                    current++;
                }
            }
        }
    }
}

// (b) Addition of two matrices
void addSparseMatrices(Triple A[], Triple B[], Triple C[]) {
    if(A[0].row != B[0].row || A[0].col != B[0].col) {
        cout << "Matrices cannot be added - different dimensions!\n";
        return;
    }
    
    C[0].row = A[0].row;
    C[0].col = A[0].col;
    
    int i = 1, j = 1, k = 1;
    
    while(i <= A[0].value && j <= B[0].value) {
        if(A[i].row < B[j].row || (A[i].row == B[j].row && A[i].col < B[j].col)) {
            C[k++] = A[i++];
        } else if(A[i].row > B[j].row || (A[i].row == B[j].row && A[i].col > B[j].col)) {
            C[k++] = B[j++];
        } else {
            int sum = A[i].value + B[j].value;
            if(sum != 0) {
                C[k].row = A[i].row;
                C[k].col = A[i].col;
                C[k].value = sum;
                k++;
            }
            i++; j++;
        }
    }
    
    while(i <= A[0].value) C[k++] = A[i++];
    while(j <= B[0].value) C[k++] = B[j++];
    
    C[0].value = k - 1;
}

// (c) Multiplication of two matrices
void multiplySparseMatrices(Triple A[], Triple B[], Triple C[]) {
    if(A[0].col != B[0].row) {
        cout << "Matrices cannot be multiplied!\n";
        return;
    }
    
    C[0].row = A[0].row;
    C[0].col = B[0].col;
    
    Triple BT[MAX_TERMS];
    transposeSparse(B, BT);
    
    int k = 1;
    for(int i = 1; i <= A[0].value; i++) {
        for(int j = 1; j <= BT[0].value; j++) {
            if(A[i].col == BT[j].col) {
                int product = A[i].value * BT[j].value;
                
                // Check if this position already exists in C
                bool found = false;
                for(int x = 1; x < k; x++) {
                    if(C[x].row == A[i].row && C[x].col == BT[j].row) {
                        C[x].value += product;
                        found = true;
                        break;
                    }
                }
                
                if(!found && product != 0) {
                    C[k].row = A[i].row;
                    C[k].col = BT[j].row;
                    C[k].value = product;
                    k++;
                }
            }
        }
    }
    
    C[0].value = k - 1;
}

int main() {
    Triple A[MAX_TERMS], B[MAX_TERMS], C[MAX_TERMS];
    int termsA, termsB;
    
    cout << "=== Sparse Matrix Operations ===\n";
    
    cout << "Matrix A:\n";
    createSparseMatrix(A, termsA);
    
    cout << "\nMatrix B:\n";
    createSparseMatrix(B, termsB);
    
    cout << "\nMatrix A:\n";
    displaySparseMatrix(A);
    
    cout << "\nMatrix B:\n";
    displaySparseMatrix(B);
    
    cout << "\nTranspose of A:\n";
    transposeSparse(A, C);
    displaySparseMatrix(C);
    
    cout << "\nA + B:\n";
    addSparseMatrices(A, B, C);
    displaySparseMatrix(C);
    
    cout << "\nA * B:\n";
    multiplySparseMatrices(A, B, C);
    displaySparseMatrix(C);
    
    return 0;
}