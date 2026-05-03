#include <iostream>
using namespace std;
void quicksort(int arr[],int l,int k){
    if(l<k){
        int pivot=arr[k];
        int i=l-1;
        for(int j=l;j<k;j++){
            if(arr[j]<pivot){
                i++;
                swap(arr[i],arr[j]);
            }
        }
        swap(arr[i+1],arr[k]);
        int pi=i+1;
        quicksort(arr,l,pi-1);
        quicksort(arr,pi+1,k);
    }
}
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quicksort(arr,0,n-1);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}