#include<bits/stdc++.h>
using namespace std;


string removeOuterParentheses(string s) {
    int  n = s.length();
    int count =0 ;
    string ans = "";
    for(int i = 0 ;i<n;i++){
        if(s[i] == ' ') continue;
        if(s[i] == '('){
            if(count != 0) ans.push_back(s[i]);
            count++;
        }
        else{
            count--;
            if(count != 0) ans.push_back(s[i]);
        }
    }
    return ans;
}



int main(){
    string s ;
    cout<<"Enter the string : ";
    getline(cin,s);
    cout<< removeOuterParentheses(s);
    return 0 ;
}