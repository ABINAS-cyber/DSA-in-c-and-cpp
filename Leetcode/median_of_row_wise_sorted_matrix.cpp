#include<bits/stdc++.h>
using namespace std;


// brute force approach
int medianBruteForce(vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();
    vector<int> ls;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            ls.push_back(mat[i][j]);
        }
    }

    sort(ls.begin(), ls.end());
    return ls[(n * m) / 2];
}
// tc : O((N × M) log(N × M))
// sc : O( N x M)


// optimal approach
int upperbound(vector<int>&arr,int target){
    int n = arr.size();
    int low = 0 , high = n-1;
    int ans=n;
    while(low <= high){
        int mid = ( low + high ) / 2;
        if(arr[mid] > target){
            ans = mid;
            high  = mid - 1;
        }
        else low = mid + 1;
    }
    return ans;    
}
// tc : O(log M)


int countSmallEqual(vector<vector<int>>& matrix, int n, int m, int x) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        cnt += upperbound(matrix[i], x);
    }
    return cnt;
}
// tc : O(N log M)

int median(vector<vector<int>>& matrix) {
    int low = INT_MAX, high = INT_MIN;
    int n = matrix.size();
    int m = matrix[0].size();

    for (int i = 0; i < n; i++) {
        low = min(low, matrix[i][0]);
        high = max(high, matrix[i][m - 1]);
    }

    int req = (n * m) / 2;
    while (low <= high) {
        int mid = (low + high) / 2;
        int smallEqual = countSmallEqual(matrix, n, m, mid);
        if (smallEqual <= req) low = mid + 1;
        else high = mid - 1;
    }
    return low;
}
// tc: O(N log(M) log(maxElement - minElement))
// sc : O(1)



int main() {
    int n, m;
    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));
    cout << "Enter the row-wise sorted matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Median: " << median(matrix) << "\n";
    return 0;
}