//Assignment Question 3
//Roll Number 1024240023
//assuming maximum elements in the array as 100
#include <iostream>
using namespace std;

int main() {
    int n,arr[100];
    cout<<"enter the number of elements including the missing number:";
    cin>>n;
    if(n<=0 || n>100){
        cout<<"invalid number of elements";
        return 0;
    }
    if (n<2){
        cout<<"atleast 2 elemenst needed";
        return 0;
    }
    cout<<"enter the elements";
    for (int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    cout<<"given array is:\n";
    for (int i=0;i<n-1;i++){
        cout<<arr[i]<<"\t";
    }
    int totalSum=n*(n+1)/2;
    int sum_of_array=0;
    for (int i=0;i<n-1;i++) {
        sum_of_array+=arr[i];
    }
    int missing=totalSum-sum_of_array;
    cout<<"\nMissing number: "<<missing<<endl;
    return 0;
}

