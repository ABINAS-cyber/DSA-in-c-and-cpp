#include<bits/stdc++.h>
using namespace std;

int Roman_to_integer(string s){
    int n = s.length();
    int ans = 0;
    unordered_map<char,int> mp ={
        {'I',1},
        {'V',5},
        {'X',10},
        {'L',50},
        {'C',100},
        {'D',500},
        {'M',1000}
    };

    for(int i = 0;i<n;i++){
        if(i + 1 < s.size() && mp[s[i]] < mp[s[i+1]]){
            ans -= mp[s[i]];
        }
        else{
            ans += mp[s[i]];
        }
    }
    return ans;
}


int main(){
    string s;
    cout<<"Enter the string : ";
    getline(cin,s);
    for(char& c : s){
        c = toupper(static_cast<unsigned char>(c));
    }
    cout<<"Integer is : "<<Roman_to_integer(s);
    return 0;
}