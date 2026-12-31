#include<bits/stdc++.h>
using namespace std;


void sum_of_subsequences(int i,vector<int>& arr,vector<int>& ds,int s,int sum){
    int n = arr.size();
    if(i == n){
        if(s == sum){
            for(auto it : ds){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return;
    }

    ds.push_back(arr[i]);
    s += arr[i];

    sum_of_subsequences(i + 1,arr,ds,s,sum);

    ds.pop_back();
    s -= arr[i];

    sum_of_subsequences(i + 1,arr,ds,s,sum);
}


// modification of the ques that return only any one of the ans
// and do not use global flag variable as true and false not preferred
// use function updation 
bool Sum_of_subsequences(int i,vector<int>& arr,vector<int>& ds,int s,int sum){
    int n = arr.size();
    if(i == n){
        // condition satisfied
        if(s == sum){
            for(auto it : ds){
                cout<<it<<" ";
            }
            cout<<endl;
            return true;
        }
        else return false;
    }

    ds.push_back(arr[i]);
    s += arr[i];

    if(Sum_of_subsequences(i + 1,arr,ds,s,sum) == true) return true;

    ds.pop_back();
    s -= arr[i];

    if(Sum_of_subsequences(i + 1,arr,ds,s,sum) == true) return true;
    return false;
}


// count the subsequences with sum k
int Sum_of_Subsequences(int i,vector<int>& arr,int s,int sum){
    int n = arr.size();
    if(i == n){
        // condition satisfied
        if(s == sum){
            // for(auto it : ds){
            //     cout<<it<<" ";
            // }
            // cout<<endl;
            return 1;
        }
        else return 0;
    }

    s += arr[i];
    int left = Sum_of_Subsequences(i + 1,arr,s,sum);

    s -= arr[i];

    int right = Sum_of_Subsequences(i + 1,arr,s,sum);
    return left + right;
}


int main() {

    int n, sum;

    cout << "Enter the size of array : ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the array elements : ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the target sum : ";
    cin >> sum;

    vector<int> ds;

    cout << "Subsequences with sum " << sum << " are : " << endl;

    cout<<Sum_of_Subsequences(0, arr, 0,sum);

    return 0;
}