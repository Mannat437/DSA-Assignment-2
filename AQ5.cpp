#include <iostream>
using namespace std;

void diagonalMatrix(int mat[100][100], int n) {
    int Ans[n];
    for (int i=0; i<n; i++) {
        Ans[i] = mat[i][i];
    }
    cout<<"stored diagonal matrix in the form of 1-D array\n";
    for (int i=0;i<n;i++){
        cout<<Ans[i]<<"\t";
    }
}
void triDiagonalMatrix(int mat[100][100],int n) {
    
    int ans[3*n -1][3],k=1;
    ans[0][0]=n;
    ans[0][1]=n;    
    ans[0][2]=3*n - 2 ;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if (i==j || i==j-1 || i==j+1){
                ans[k][0]=i;
                ans[k][1]=j;
                ans[k][2]=mat[i][j];
                k++;
            }
        }
    } 
    cout << "Stored tri-diagonal matrix in the form of triplet: ";
    for (int i=0; i<k; i++){
        cout<<ans[i][0]<<"\t"<<ans[i][1]<<"\t"<<ans[i][2]<<"\n";
    }
}

void lowerTriangularMatrix(int mat[100][100], int n) {
    int ans[n*(n+1)/2+1][3],k=1;
    ans[0][0]=n;
    ans[0][1]=n;    
    ans[0][2]=n*(n+1)/2;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            ans[k][0]=i;
            ans[k][1]=j;
            ans[k][2]=mat[i][j];
            k++;
        }
    } 
    cout << "Stored lower-triangular matrix in the form of triplet: ";
    for (int i=0; i<k; i++){
        cout<<ans[i][0]<<"\t"<<ans[i][1]<<"\t"<<ans[i][2]<<"\n";
    }
    
}


void upperTriangularMatrix(int mat[100][100], int n) {
    int ans[n*(n+1)/2+1][3],k=1;
    ans[0][0]=n;
    ans[0][1]=n;    
    ans[0][2]=n*(n+1)/2;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            ans[k][0]=i;
            ans[k][1]=j;
            ans[k][2]=mat[i][j];
            k++;
        }
    } 
    cout << "Stored upper-triangular matrix in the form of triplet: ";
    for (int i=0; i<k; i++){
        cout<<ans[i][0]<<"\t"<<ans[i][1]<<"\t"<<ans[i][2]<<"\n";
    }
    
}

void symmetricMatrix(int mat[100][100], int n) {
    
    int ans[n*(n+1)/2+1][3],k=1;
    ans[0][0]=n;
    ans[0][1]=n;    
    ans[0][2]=n*(n+1)/2;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            ans[k][0]=i;
            ans[k][1]=j;
            ans[k][2]=mat[i][j];
            k++;
        }
    } 
    cout << "Stored symmetric matrix in the form of triplet(stored the lower triangle): ";
    for (int i=0; i<k; i++){
        cout<<ans[i][0]<<"\t"<<ans[i][1]<<"\t"<<ans[i][2]<<"\n";
    }
}
int main() {
    int n,choice;
    
    cout<<"\nMenu:\n";
    cout<<"1. Diagonal Matrix\n";
    cout<<"2. Tri-diagonal Matrix\n";
    cout<<"3. Lower Triangular Matrix\n";
    cout<<"4. Upper Triangular Matrix\n";
    cout<<"5. Symmetric Matrix\n";
    cout<<"Enter your choice(1-5): ";
    cin>>choice;
    cout<<"Enter size of square matrix (n): ";
    cin>>n;
    if(n>100){
        cout<<"n is out of range";
        return 0;
    }
    int mat[100][100] ;
    cout<<"Enter elements of the matrix:\n";
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cin>>mat[i][j];
        }
    }
    switch(choice) {
        case 1: diagonalMatrix(mat, n); break;
        case 2: triDiagonalMatrix(mat, n); break;
        case 3: lowerTriangularMatrix(mat, n); break;
        case 4: upperTriangularMatrix(mat, n); break;
        case 5: symmetricMatrix(mat, n); break;
        default: cout<<"Invalid choice\n";
    }
    return 0;
}
