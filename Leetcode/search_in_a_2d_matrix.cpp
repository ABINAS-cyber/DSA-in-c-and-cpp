#include <bits/stdc++.h>
using namespace std;

// 1. Brute Force Approach
// Time Complexity: O(n * m)
// Space Complexity: O(1)
bool searchMatrixBrute(vector<vector<int>>& mat, int target) {
    int n = mat.size();
    int m = mat[0].size();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] == target) {
                return true;
            }
        }
    }
    return false;
}

// Helper Binary Search function for the Better Approach
bool bs(vector<int>& row, int target) {
    int low = 0, high = row.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (row[mid] == target) return true;
        else if (row[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return false;
}

// 2. Better Approach (Row-wise Binary Search)
// Time Complexity: O(n + log m)
// Space Complexity: O(1)
bool searchMatrixBetter(vector<vector<int>>& mat, int target) {
    int n = mat.size();
    int m = mat[0].size();

    for (int i = 0; i < n; i++) {
        if (mat[i][0] <= target && target <= mat[i][m - 1]) {
            return bs(mat[i], target);
        }
    }
    return false;
}

// 3. Optimal Approach (Flattened 1D Binary Search)
// Time Complexity: O(log(n * m))
// Space Complexity: O(1)
bool searchMatrixOptimal(vector<vector<int>>& mat, int target) {
    int n = mat.size();
    int m = mat[0].size();
    int low = 0, high = n * m - 1;

    while (low <= high) {
        int mid = (low + high) / 2; // or low + (high - low) / 2
        int row = mid / m;
        int col = mid % m;

        if (mat[row][col] == target) return true;
        else if (mat[row][col] < target) low = mid + 1;
        else high = mid - 1;
    }
    return false;
}

int main() {
    int n, m, target;
    cin >> n >> m;

    vector<vector<int>> mat(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    cin >> target;

    cout << "Brute Force: " << (searchMatrixBrute(mat, target) ? "true" : "false") << "\n";
    cout << "Better Approach: " << (searchMatrixBetter(mat, target) ? "true" : "false") << "\n";
    cout << "Optimal Approach: " << (searchMatrixOptimal(mat, target) ? "true" : "false") << "\n";

    return 0;
}