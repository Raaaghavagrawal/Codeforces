#include <iostream>
using namespace std;
void mergesort(int arr[],int l,int k){
    if(l<k){
        int m=l+(k-l)/2;
        mergesort(arr,l,m);
        mergesort(arr,m+1,k);
        int n1=m-l+1;
        int n2=k-m;
        int L[n1],R[n2];
        for(int i=0;i<n1;i++)
            L[i]=arr[l+i];
        for(int j=0;j<n2;j++)
            R[j]=arr[m+1+j];
        int i=0,j=0;
        int idx=l;
        while(i<n1 && j<n2){
            if(L[i]<=R[j]){
                arr[idx]=L[i];
                i++;
            }
            else{
                arr[idx]=R[j];
                j++;
            }
            idx++;
        }
        while(i<n1){
            arr[idx]=L[i];
            i++;
            idx++;
        }
        while(j<n2){
            arr[idx]=R[j];
            j++;
            idx++;
        }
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
    mergesort(arr,0,n-1);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}