#include<iostream>
using namespace std;
int main(){
    int arr[100],n,cnt=0;
    cout<<"enter the number of elements:";
    cin>>n;
    cout<<"enter the elements";
    for (int i=0;i<n ; i++){
        cin>>arr[i];
    }
    cout<<"given array is:\n";
    for (int i=0;i<n ; i++){
        cout<<arr[i]<<"\t";
    }
    for (int i = 0 ;i<n;i++){
        bool occured=0;
        for(int j=0;j<i;j++){
            if (arr[i]==arr[j]){
                occured=1;
                break;
            }
        }
        if(!occured){
            cnt++;
        }
    }
    cout<<"\ntotal number of distinct elements in the array:"<<cnt;

    return 0;
}