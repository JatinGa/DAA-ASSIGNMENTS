#include <iostream>
using namespace std;

int binarysearch(int arr[],int low, int high, int target){
    if(low<=high){
        int mid = (low+high)/2;
        
        if (arr[mid]==target)
            return mid;
            
        else if (arr[mid]>target)
            return binarysearch(arr,low,mid-1,target);
        else if (arr[mid]<target)
            return binarysearch(arr,mid+1,high,target);
            
        
    }
        return -1;
};
int main(){
    int arr[]={2,5,8,12,16,23,38,56,72,91};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = 23;
    int result = binarysearch(arr,0,n-1,target);
    
    if (result!=-1)
        cout<<"Element found at index: "<<result<<endl;
    else 
        cout<<"Element not found "<<endl;
    
        return 0;   
}