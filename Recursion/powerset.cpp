#include<bits/stdc++.h>
using namespace std;


vector<string> result;

void solve(string &s,string &curr,int idx){
    if(idx >= s.length()){
        if(curr != ""){
            result.push_back(curr);
        }
        return;
    }

    curr.push_back(s[idx]);
    solve(s,curr,idx + 1);
    curr.pop_back();
    solve(s,curr,idx + 1);
}

vector<string> powerset(string &s){
    string curr = "";

    solve(s,curr,0);
    sort(result.begin(),result.end());
    return result;
}


int main(){
    string s;
    cout<<"Enter the string : ";
    getline(cin,s);
    powerset(s);
    for(auto it : result){
        cout<<it<<endl;
    }
    return 0;
}