#include<bits/stdc++.h>
using namespace std;


// brute - force approach
int Rowwithmaximumnumbersof1s(vector<vector<int>>mat,int m,int n){
    int cnt_max = -1 , ind = -1;
    for(int i = 0 ; i<n-1;i++){
        int cnt_ones = 0;
        for (int j = 0; j < m-1; j++)
        {
            cnt_ones += mat[i][j];
        }
        if(cnt_ones > cnt_max){
            cnt_max = cnt_ones;
            ind = i;
        }
    }
    return ind;
}


// optimal solution
int lower_bound(vector<int>&arr,int n , int x){
    int low = 0, high = n - 1;
    int ans = n ;
    while (low <= high)
    {
        int mid = (low + high)/ 2;
        if(arr[mid] >= x){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}


int rowwithmaximumnumbersof1s(vector<vector<int>> mat,int n , int m){
    int cnt_max = 0,ind = -1;
    for (int i = 0; i < n; i++)
    {
        int cnt_ones = m - lower_bound(mat[i],m,1);
        if(cnt_ones > cnt_max){
            cnt_max = cnt_ones;
            ind = i;
        }
    }
    return ind;
}
// tc : O(n x log m)
// sc : O(1)

int main(){
    cout<<"Enter the no . of rows in the matrix : ";
    int m;
    cin>>m;
    cout<<"Enter the no . of columns in the matrix : ";
    int n ; 
    cin >>n;
    cout<<"Enter the matrix elements : ";
    vector<vector<int>> arr(m,vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>>arr[i][j];
        }
        
    }
    cout<<Rowwithmaximumnumbersof1s(arr,n,m);
    return 0;
}