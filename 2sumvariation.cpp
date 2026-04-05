//Brute force//
 #include<bits/stdc++.h>
 using namespace std;
// int twosumvariation(vector<int>&arr,int target){
//     int n=arr.size();
//     int i,j;
//     for(i=0;i<n;i++){
//         for(j=i+1;j<n;j++){
//             if(arr[i]+arr[j]==target){
//                 return true;
//             }
            
//         }
//     }
//     return false;
// }
//**************************************************** */
//binary search//

// Binary Search function
bool binarySearch(vector<int>& arr, int target, int start, int end) {
    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            return true;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    return false;
}

// Two Sum using Binary Search
bool twoSumBinary(vector<int>& arr, int target) {
    sort(arr.begin(), arr.end());  // Step 1: sort

    int n = arr.size();

    for (int i = 0; i < n; i++) {
        int needed = target - arr[i];

        // Search in right part (i+1 to n-1)
        if (binarySearch(arr, needed, i + 1, n - 1)) {
            return true;
        }
    }
    return false;
}

int main() {
    vector<int> arr = {3, 4, 73, 35, 545};
    int target;

    cout << "Enter the target:\n";
    cin >> target;

    if (twoSumBinary(arr, target)) {
        cout << "true\n";
    } else {
        cout << "false\n";
    }

    return 0;
}

