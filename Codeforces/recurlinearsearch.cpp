#include <iostream>
using namespace std;
int linearsearch(int arr[], int n, int target)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target)
        return i;
    }
    return -1;
}
int main(){
    int n;
    cout<<"Enter the number of array elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter the target element: ";
    cin>>target;
    int result = linearsearch(arr, n, target);
    if(result == -1){
        cout<<"Element not found in the array";
    }
    else{
        cout<<"Element found at index: "<<result;
    }
    return 0;
}