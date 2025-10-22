//Assignment Question 6
//Roll Number 1024240023
#include<iostream>
using namespace std;
void transpose(int m[][3],int r,int c,int n){
    int ans[n+1][3];
    ans[0][0]=c;
    ans[0][1]=r;
    ans[0][2]=n;
    int k = 1;
    for (int col=0; col<c;col++) {
        for (int i=1;i<=n;i++) {
            if (m[i][1] == col) {
                ans[k][0] = m[i][1];
                ans[k][1] = m[i][0];
                ans[k][2] = m[i][2];
                k++;
            }
        }
    }
    cout<<"Transpose of triplet matrix:\n";
    for(int i=0;i<n+1;i++){
        cout<<ans[i][0]<<" "<<ans[i][1]<<" "<<ans[i][2]<<" \n";
    }
}

void addition(int m1[][3],int n1,int m2[][3],int n2){
    int ans[n1+n2+1][3];

    if (m1[0][0] != m2[0][0] || m1[0][1] != m2[0][1]) {
        cout << "dimensions do not match\n";
        return;
    }
    
    int i=1,j=1,k=1;
    int m=m1[0][2],n=m2[0][2];
    while (i<=m && j<=n) {
        if (m1[i][0] < m2[j][0] || (m1[i][0] ==m2[j][0] && m1[i][1] < m2[j][1])) {
            ans[k][0]=m1[i][0];
            ans[k][1]=m1[i][1];
            ans[k][2]=m1[i][2];
            i++; k++;
        }
        else if (m2[j][0] < m1[i][0] || (m2[j][0] == m1[i][0] && m2[j][1] < m1[i][1])) {
            ans[k][0]=m2[j][0];
            ans[k][1]=m2[j][1];
            ans[k][2]=m2[j][2];
            j++; k++;
        }
        else { 
            int sum=m1[i][2]+m2[j][2];
            if (sum!=0) {
                ans[k][0]=m1[i][0];
                ans[k][1]=m1[i][1];
                ans[k][2]=sum;
                k++;
            }
            i++; j++;
        }
    }
    while (i<=m) {
        ans[k][0]=m1[i][0];
        ans[k][1]=m1[i][1];
        ans[k][2]=m1[i][2];
        i++; k++;
    }
    while (j<=n) {
        ans[k][0]=m2[j][0];
        ans[k][1]=m2[j][1];
        ans[k][2]=m2[j][2];
        j++; k++;
    }
    
    ans[0][0]=m1[0][0];
    ans[0][1]=m1[0][1];
    ans[0][2]=k-1;
    
    cout<<"Result of addition:\n";
    for(int i=0;i<k;i++){
        cout<<ans[i][0]<<" "<<ans[i][1]<<" "<<ans[i][2]<<" \n";
    }
}

void mul(int m1[][3],int n1,int m2[][3],int n2){
    if (m1[0][1] != m2[0][0]) {
        cout<<"Multiplication not possible!\n";
        return;
    }
    int bt[n2+1][3], k=1;
    bt[0][0]=m2[0][1];
    bt[0][1]=m2[0][0];
    bt[0][2]=m2[0][2];

    for (int col=0;col<m2[0][1];col++) {
        for (int i=1;i<=m2[0][2];i++) {
            if (m2[i][1] == col) {
                bt[k][0]=m2[i][1];
                bt[k][1]=m2[i][0];
                bt[k][2]=m2[i][2];
                k++;
            }
        }
    }

    int result[n1+n2+1][3], size=1;
    result[0][0]=m1[0][0];
    result[0][1]=m2[0][1];
    result[0][2]=0;

    for (int i=1;i<=m1[0][2];) {
        int row=m1[i][0];
        for (int j=1;j<=bt[0][2];) {
            int col=bt[j][0];
            int sum=0;
            int ti=i,tj=j;

            while (ti<=m1[0][2] && m1[ti][0]==row && tj<=bt[0][2] && bt[tj][0]==col) {
                if (m1[ti][1] < bt[tj][1]) ti++;
                else if (m1[ti][1] > bt[tj][1]) tj++;
                else {
                    sum += m1[ti][2]*bt[tj][2];
                    ti++; tj++;
                }
            }

            if (sum!=0) {
                result[size][0]=row;
                result[size][1]=col;
                result[size][2]=sum;
                size++;
            }

            while (j<=bt[0][2] && bt[j][0]==col) j++;
        }
        while (i<=m1[0][2] && m1[i][0]==row) i++;
    }

    result[0][2]=size-1;

    cout<<"Result of multiplication:\n";
    for(int i=0;i<size;i++){
        cout<<result[i][0]<<" "<<result[i][1]<<" "<<result[i][2]<<" \n";
    }
}

int main(){
    cout<<"\tOPERATIONS\n";
    cout<<"1. Transpose\n";
    cout<<"2. Addition\n";
    cout<<"3. Multiplication\n";
    cout<<"Enter your choice: ";
    int choice;
    cin>>choice;

    int r,c,n_zero;
    cout<<"Enter rows of first matrix: ";
    cin>>r;
    cout<<"Enter columns of first matrix: ";
    cin>>c;
    cout<<"Enter number of non-zero elements: ";
    cin>>n_zero;

    int triplet1[n_zero+1][3];
    triplet1[0][0]=r;
    triplet1[0][1]=c;
    triplet1[0][2]=n_zero;
    for(int i=1;i<=n_zero;i++){
        cout<<"Enter row ,col, value for "<<i<<" element(sorted by row index): ";
        cin>>triplet1[i][0]>>triplet1[i][1]>>triplet1[i][2];
    }
    if(choice==1){
        transpose(triplet1,r,c,n_zero);
    }
    else if(choice==2){
        int r2,c2,n2;
        cout<<"Enter rows of second matrix: ";
        cin>>r2;
        cout<<"Enter columns of second matrix: ";
        cin>>c2;
        cout<<"Enter number of non-zero elements: ";
        cin>>n2;
        int triplet2[n2+1][3];
        triplet2[0][0]=r2;
        triplet2[0][1]=c2;
        triplet2[0][2]=n2;
        for(int i=1;i<=n2;i++){
            cout<<"Enter row, col, value for "<<i<<" element(sorted by row index): ";
            cin>>triplet2[i][0]>>triplet2[i][1]>>triplet2[i][2];
        }
        addition(triplet1,n_zero,triplet2,n2);
    }
    else if(choice==3){
        int r2,c2,n2;
        cout<<"Enter rows of second matrix: ";
        cin>>r2;
        cout<<"Enter cols of second matrix: ";
        cin>>c2;
        cout<<"Enter number of non-zero elements: ";
        cin>>n2;
        int triplet2[n2+1][3];
        triplet2[0][0]=r2;
        triplet2[0][1]=c2;
        triplet2[0][2]=n2;
        for(int i=1;i<=n2;i++){
            cout<<"Enter row ,col ,value for "<<i<<" element(sorted by row index): ";
            cin>>triplet2[i][0]>>triplet2[i][1]>>triplet2[i][2];
        }
        mul(triplet1,n_zero,triplet2,n2);
    }
    else{
        cout<<"Invalid choice\n";
    }
    return 0;
}
