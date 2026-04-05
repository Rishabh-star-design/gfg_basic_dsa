#include<bits/stdc++.h>
using namespace std;
int largestElement(vector<int>&arr){
    int n= arr.size();
    int largest=arr[0];
    if(n==0){
        return -1;
    }
    else{
        for(int i=1;i<n;i++){
            if(arr[i]>largest){
                largest=arr[i];
            }
        }
        return largest;
            }
        }
    
int main(){
    vector<int> arr={3,4,73,35,545};
    cout<<"largest element is: "<<largestElement(arr)<<endl;
    return 0;
}