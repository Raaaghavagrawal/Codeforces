#include <iostream>
using namespace std;
int binarysearch(int arr[], int l, int r, int target)
{
    if (r >= l)
    {
        int mid = l+(r-l)/2;
        if (arr[mid] == target)
            return mid;
        if (arr[mid] > target)
            return binarysearch(arr, l, mid - 1, target);
        return binarysearch(arr, mid + 1, r, target);
    }
    return -1;
}
int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    int ele;
    cout<<"Enter the element to be searched: ";
    cin>>ele;
    int result = binarysearch(arr, 0, n-1, ele);
    (result == -1) ? cout << "Element is not present in array"
                   : cout << "Element is present at index " << result;
    return 0;
}