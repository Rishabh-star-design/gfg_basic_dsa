// #include<bits/stdc++.h>
// using namespace std;
// //two matrix multiplication//
// int matrixmultp(vector<vector<int>>& A, vector<vector<int>>& B){
//     int m =A.size();
//     int n = A[0].size();
//     int p = B[0].size();
//     vector<vector<int>> C(m,vec tor<int>(p,0));
//     for(int i=0;i<m;i++){
//         for(int j=0;j<p;j++){
//             for(int k=0;k<n;k++){
//                 C[i][j] += A[i][k]*B[k][j];
//             }
//         }
//     }
//     return 0;
// }
// int main(){
//     vector<vector<int>> A = {{1,2,3},{4,5,6}};
//     vector<vector<int>> B = {{7,8},{9,10},{11,12}};
//     matrixmultp(A,B);
//     return 0;
// }
#include <iostream>
#include <vector>
using namespace std;

void mulMat(vector<vector<int>>& m1, vector<vector<int>>& m2, 
            vector<vector<int>>& res) {
    int r1 = m1.size();
    int c1 = m1[0].size();
    int r2 = m2.size();
    int c2 = m2[0].size();

    if (c1 != r2) {
        cout << "Invalid Input" << endl;
        exit(EXIT_FAILURE);
    }

    // Resize result matrix to fit the result dimensions
    res.resize(r1, vector<int>(c2, 0)); 
  
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                res[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
}

// Driver code
int main() {
    vector<vector<int>> m1 = { {1, 1}, {2, 2} };
    vector<vector<int>> m2 = { {1, 1}, {2, 2} };
    vector<vector<int>> res;

    mulMat(m1, m2, res);

    cout << "Multiplication of given two matrices is:\n";
    for (const auto& row : res) { 
        for (int val : row) {
            cout << val << "\t";
        }
        cout << endl;
    }

    return 0;
}