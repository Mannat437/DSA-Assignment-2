//Assignment Question 2
//Roll Number 1024240023
//assuming maximum elements in the array as 100
#include <iostream>
using namespace std;
void bubbleSort(int arr[],int n) {
    bool check;
    for (int i=0;i<n-1;i++) {  
        check=false;  
        for (int j=0;j<n-i-1;j++) {    
            if (arr[j]>arr[j+1]) {
                int temp=arr[j];
                arr[j]=arr[j + 1];
                arr[j+1]=temp;
                check=true;
            }
        }
        if (!check){
            return;
        }
    }
}

int main() {
    int n,arr[100];
    cout<<"enter the number of elements:";
    cin>>n;
    if(n<=0 || n>100){
        cout<<"invalid number of elements";
        return 0;
    }
    cout<<"enter the elements";
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"given array is:\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<"\t";
    }
    bubbleSort(arr,n);
    cout<<"\nSorted array: \n";
    for (int i=0;i<n;i++)
        cout<<arr[i]<<" ";
    cout<<endl;
    return 0;
}
