#include<bits/stdc++.h>
using namespace std;


// common for all approach
vector<string> result;


// brute-force approach
bool isvalid(string &s){
    int n = s.length();
    for(int i = 0;i< n - 1;i++){
        if(s[i] == '0' && s[i  + 1] == '0') return false;
    }
    return true;
}
void solve(int i , string &s,int n){
    if(i == n){
        if(isvalid(s)){
            result.push_back(s);
        }
        return ;
    }
    s.push_back('1'); // do something
    solve(i + 1,s,n); // explore

    s.pop_back(); // undo

    s.push_back('0'); // do something
    solve(i + 1,s,n); // explore

    s.pop_back(); // undo

}
vector<string> validStrings(int n) {
    string s = "";
    solve(0,s,n);
    return result;
}
// Time Complexity: O(n × 2ⁿ)

// Generate all 2ⁿ binary strings.
// Check each string using isvalid(), which takes O(n) time.

// Space Complexity: O(n) auxiliary space, excluding the result.



void Solve(int i , string &s,int n){
    if(i == n){
            result.push_back(s);
        return ;
    }
    s.push_back('1'); // do something
    Solve(i + 1,s,n); // explore

    s.pop_back(); // undo

    if(s.empty() || s.back()!='0'){
        s.push_back('0');
        Solve(i + 1,s,n);
        s.pop_back();
    }
}
vector<string> ValidStrings(int n) {
    string s = "";
    Solve(0,s,n);
    return result;
}

// ime Complexity: O(n × Fₙ₊₂)

// Where Fₙ₊₂ is the number of valid binary strings of length n (Fibonacci sequence).

// Invalid branches are pruned early.
// Only valid strings are generated completely.
// Each valid string takes O(n) time to store.

// Space Complexity: O(n) auxiliary space, excluding the result.


int main() {
    int n;

    cout << "Enter the length of binary strings : ";
    cin >> n;

    if(n < 0) {
        cout << "Length cannot be negative." << endl;
        return 0;
    }

    // Brute-force approach
    result.clear();
    vector<string> brute = validStrings(n);

    cout << "\nBrute-force approach : " << endl;
    for(auto it : brute) {
        cout << it << " ";
    }
    cout << endl;

    // Optimized backtracking approach
    result.clear();
    vector<string> optimized = ValidStrings(n);

    cout << "\nOptimized approach : " << endl;
    for(auto it : optimized) {
        cout << it << " ";
    }
    cout << endl;

    return 0;
}