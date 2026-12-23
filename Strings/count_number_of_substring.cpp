#include<bits/stdc++.h>
using namespace std;

long long countsubstringm1(string s){
    int n = s.length();
    long long ans  = 0;

    for(int i = 0;i<n;i++){
        string temp = "";
        for(int j = i ;j<n;j++){
            temp += s[j];
            cout<<temp<<" ";
            ans++;
        }
        cout<<endl;
    }
    return ans;
}

long long countsubstringm2(string s){
    int n = s.length();
    return (n * ( n + 1))/2;
}


int main(){
    cout<<"Enter the string : "<<"\n";
    string s;
    getline(cin,s);
    cout<<"the no.of substring  is : "<<countsubstringm1(s) << endl;
    cout<<"the no.of substring  is : "<<countsubstringm2(s);
    return 0;
}