#include<iostream>
using namespace std;
int main(){
    int n,arr[100],cnt=0;
    cout<<"enter the number of elements:";
    cin>>n;
    if (n<0 || n>100){
        cout<<"invalid number of elements";
        return 0;
    }
    if (n==0){
        cout<<"empty array";
        return 0;
    }
    cout<<"enter the elements\n";
    for (int i=0;i<n ; i++){
        cin>>arr[i];
    }
    cout<<"\ngiven array is:\n";
    for (int i=0;i<n ; i++){
        cout<<arr[i]<<"\t";
    }
    for(int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if (arr[j]<arr[i]){
                cnt++;
            }
        }
    }
    cout<<"\ntotal number of inversions are:"<<cnt;
    return 0;
}