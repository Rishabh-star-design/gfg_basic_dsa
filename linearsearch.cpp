#include<bits/stdc++.h>
using namespace std;
int linearSearch(vector<int>&arr,int target){
    int n=arr.size();
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    vector<int> arr={3,4,73,35,545};
    int target;
    cout<<"Enter the element to search: ";
    cin>>target;
    
    int result=linearSearch(arr,target);
    if(result==-1){
        cout<<"Element not found in the array."<<endl;
    }
    else{
        cout<<"Element found: "<<result<<endl;
    }

    return 0;
}