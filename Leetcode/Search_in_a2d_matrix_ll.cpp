#include<bits/stdc++.h>
using namespace std;


// extreme naive approach
vector<int> searchin2dll(vector<vector<int>>mat,int target){
    int n = mat.size();
    int m = mat[0].size();
    for(int i = 0 ; i < n;i++){
        for(int j = 0;j<m;j++){
            if(mat[i][j] == target){
                return {i,j};
            }
        }
    }
    return {-1,-1};
}
// tc  : O(N x M)
// sc : O(1)


// better approach 

// helper function
int bs(vector<int> arr,int x){
    int low = 0, high = arr.size() - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if(arr[mid] == x){
            return mid;
        }
        else if(arr[mid] > x)  high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

vector<int> searchin2Dll(vector<vector<int>>mat,int target){
    int n = mat.size();
    int m = mat[0].size();
    for(int i = 0 ; i < n;i++){
        int ind = bs(mat[i],target);
        if(ind != -1) return {i,ind};
    }
    return {-1,-1};
}

// tc : O(N x log2 M)
// sc : O(1)



// optimal approach
vector<int> Searchin2dll(vector<vector<int>>mat,int target){
    int n = mat.size();
    int m = mat[0].size();
    int row = 0 , col = m - 1;
    while (row < n && col >= 0)
    {
        if(mat[row][col] == target){
            return {row,col};
        }
        else if(mat[row][col] < target) row++;
        else col-- ;
    }
    return {-1,-1};
}


int main() {
    int n, m;

    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> mat(n, vector<int>(m));

    cout << "Enter matrix elements:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    int target;
    cout << "Enter target element: ";
    cin >> target;

    vector<int> ans = searchin2dll(mat, target);

    if(ans[0] != -1) {
        cout << "Element found at row = "
             << ans[0] << ", column = "
             << ans[1] << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    return 0;
}