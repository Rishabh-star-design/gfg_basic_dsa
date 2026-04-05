#include<iostream>
#include<vector>
using namespace std;
//sum of elements in an array//
int sumarrays(vector<int>& nums) {
    int sum = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++) {
        sum += nums[i];
    }
    return sum;
} 

int main() {
    vector<int> arr = {1, 2, 3, 4};
    cout << "Sum of elements is: " << sumarrays(arr) << endl;
    return 0;
}
