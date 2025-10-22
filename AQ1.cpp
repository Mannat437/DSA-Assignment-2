//Assignment Question 1
//Roll Number 1024240023
//assuming maximum elements in the array as 100
#include <iostream>
using namespace std;
int binarySearch(int arr[],int n,int el) {
    int low=0,high =n-1;
    while (low<=high) {
        int mid=(low+high)/2; 
        if (arr[mid]==el) {
            return mid; 
        }
        else if (arr[mid]<el) {
            low=mid+1; 
        }
        else {
            high=mid-1;
        }
    }
    return -1;
}
int main() {
    int n,el,arr[100];
    cout<<"Enter number of elements: ";
    cin>>n;
    if(n<0 || n>100){
        cout<<"invalid number of elements";
        return 0;
    }
    if (n==0) {
        cout<<"empty array";
        return 0;
    }
    cout<<"Enter elements in sorted order: ";
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    cout<<"Enter the element to search: ";
    cin>>el;
    int result=binarySearch(arr,n,el);
    if (result!=-1) {
        cout<<"Element found at index "<<result<<endl;
    }
    else {
        cout<<"Element not found"<<endl;
    }
    return 0;
}
