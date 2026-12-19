#include<bits/stdc++.h>
using namespace std;


// approach - 1
// brute force
int maxdepth(string s){
    stack<char> st;
    int result = 0;
    for(char &ch : s){
        if(ch == '('){
            st.push(ch);
        }else if(ch == ')'){
            st.pop();
        }
        result=max(result,(int)st.size());
    }
    return result;
}
// tc : O(N)
// sc : O(N)


// approach - 2
int Maxdepth(string s){
    int ob= 0;
    int res=0;
    for(char &ch : s){
        if(ch == '('){
            ob++;
        }else if(ch == ')'){
            ob--;
        }
        res = max(res,ob);
    }
    return ob;
}
// tc : O(N)
// sc : O(1)


int main(){
    string s;
    cout<<"Enter the string : "<<"\n";
    getline(cin,s);
    cout<<"The result is : "<<Maxdepth(s);
    return 0;
}