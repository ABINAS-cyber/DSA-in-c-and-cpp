#include<bits/stdc++.h>
using namespace std;

const int M = 1e9 + 7;
int findpower(int a ,int b){
    if(b == 0 ) return 1;
    int half =  findpower(a,b/2);
    int result /*or square */ = half * half % M; //a ^ (b/2)^ 2
    if(b % 2 == 1) {
        result = a * result; // a * (a ^ (b/2)^ 2) if odd
    }
    return result;
}

int main(){
    int a ;
    cout<<"Enter the value for base : ";
    cin>>a;
    int b;
    cout<<"Enter the value for power : ";
    cin>>b;
    cout<<"the final answer is : "<< findpower(a,b);
    return 0;
}