#include<bits/stdc++.h>
using namespace std;


// extreme naive solution
vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows = (int)mat.size();
        int cols = (int)mat[0].size();
 
        // Traverse each cell in the grid
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                // Initialize top neighbor; defaults to -1 if out of boundary
                int up = -1;
                if (i > 0) {
                    // Current cell is not in the top row, so fetch the upper neighbor
                    up = mat[i - 1][j];
                }
 
                // Initialize bottom neighbor; defaults to -1 if out of boundary
                int down = -1;
                if (i + 1 < rows) {
                    // Current cell is not in the bottom row, so fetch the lower neighbor
                    down = mat[i + 1][j];
                }
 
                // Initialize left neighbor; defaults to -1 if out of boundary
                int left = -1;
                if (j > 0) {
                    // Current cell is not in the leftmost column, so fetch the left neighbor
                    left = mat[i][j - 1];
                }
 
                // Initialize right neighbor; defaults to -1 if out of boundary
                int right = -1;
                if (j + 1 < cols) {
                    // Current cell is not in the rightmost column, so fetch the right neighbor
                    right = mat[i][j + 1];
                }
 
                // Check if current cell is strictly greater than all valid neighbors
                if (mat[i][j] > up && mat[i][j] > down &&
                    mat[i][j] > left && mat[i][j] > right) {
                    // Found a valid peak, return its coordinates immediately
                    return {i, j};
                }
            }
        }
 
        // Return {-1, -1} if no peak element is found
        return {-1, -1};
    }
// tc : O(M x N)
// sc : o(1)


// most optimal solution
int findmaxindex(vector<vector<int>>& mat,int mid){
    int n  = mat.size();
    int m = mat[0].size();
    int maxvalue = -1;
    int ind = -1;
    for(int i =0;i<n;i++){
        if(mat[i][mid] > maxvalue){
            maxvalue  = mat[i][mid];
            ind= i;
        }
    }
    return ind;
}


vector<int> findpeakgrid(vector<vector<int>>& mat){
    int n  = mat.size();
    int m = mat[0].size();
    int low = 0 , high = m - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        int maxrowind = findmaxindex(mat,mid);
        int left = mid - 1 >= 0 ? mat[maxrowind][mid - 1] : -1 ;
        int right = mid + 1 < m ? mat[maxrowind][mid + 1] : -1;
        if(mat[maxrowind][mid] > left && mat[maxrowind][mid] > right){
            return {maxrowind,mid};
        }
        else if(mat[maxrowind][mid] <left){
            high= mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return {-1,-1};
}
// tc : O(log2 m x n)
// sc : O(1)


int main() {
    int n, m;

    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> mat(n, vector<int>(m));

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    vector<int> ans = findpeakgrid(mat);

    cout << "Peak Element Position: ";
    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}