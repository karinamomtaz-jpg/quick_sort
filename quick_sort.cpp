#include <iostream>
using namespace std;
void quickSort(int arr[],int left,int right) {
    if(left>=right)
    return;
    int pivot=arr[right];
    int i=left;
    for(int j=left;j<right;j++) {
        if(arr[j]<pivot) {
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i++;
        }
    }
    int temp=arr[i];
    arr[i]=arr[right];
    arr[right]=temp;
    quickSort(arr,left,i-1);
    quickSort(arr,i+1,right);
}
int main() {
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    quickSort(a,0,n-1);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}
