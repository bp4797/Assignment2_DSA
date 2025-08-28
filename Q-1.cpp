#include<iostream>
using namespace std;
int binarysearch(int brr[], int size,int key){
    int start =0;
    int end = size-1;
    while(start<=end){
        int mid = (start+end)/2;
        if(brr[mid]== key){
            return mid;
        }
        else if (brr[mid]>=key){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }

}
int main(){
    int n;
    cout<<"Enter the size of the array:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the key:";
    cin>>key;
    int result = binarysearch(arr,n,key);
    cout<<result;

    return 0;
}