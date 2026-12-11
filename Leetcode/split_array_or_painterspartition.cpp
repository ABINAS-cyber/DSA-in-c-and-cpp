#include<bits/stdc++.h>
using namespace std;


int countstudents(vector<int>& arr,int pages){
    int students = 1;
    long long pagestudent = 0;
    int n = arr.size();
    for(int i = 0;i<n;i++){
        if(pagestudent + arr[i] <= pages){
            pagestudent += arr[i];
        }else{
            students +=1;
            pagestudent +=arr[i];
        }
    } 
    return students;
}

int findpages(vector<int>& arr ,int m){
    int n = arr.size();
    if(m>n) return -1;
    int low = *max_element(arr.begin(),arr.end());
    int high = accumulate(arr.begin(),arr.end(),0);
    while(low <= high){
        int mid = (low + high)/2;
        int students = countstudents(arr,mid);
        if(students > m){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return low;
}
// tc: O(log2(sum - max + 1) x O(N))
// sc : O(1)

int split_array(vector<int> a,int k){
    return findpages(a,k);
}


// 5
// 25 46 28 49 24
// 4
// 71


int main() {
    int n, m;

    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> m;

    cout << split_array(arr, m) << endl;

    return 0;
}