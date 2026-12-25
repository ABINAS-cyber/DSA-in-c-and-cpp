#include<bits/stdc++.h>
using namespace std;


int beautySum(string s) {
    int n = s.length();
    auto beauty = [&](vector<int>& alpha) -> int{
        int mf = -1;
        int lf = 1e9;
        for(int i = 0;i<26;i++){
            mf = max(mf,alpha[i]);
            if(alpha[i] >= 1){
                lf = min(lf,alpha[i]);
            }
        }
        return mf - lf;
    };

    int res = 0;
    for(int i = 0;i<n;i++){
        vector<int> alpha(26,0);
        for(int j = i ; j<n;j++){
            alpha[s[j] - 'a']++;
            res = res + beauty(alpha);
        }
    }
    return res;
}


int main(){
    cout<<"Enter the string : ";
    string s;
    getline(cin,s);
    cout<<"the string is : "<<beautySum(s);
    return 0;
}
