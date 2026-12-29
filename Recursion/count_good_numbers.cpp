#include<bits/stdc++.h>
using namespace std;

const int M = 1e9 + 7;
int findpow(long long a,long long b){
    if(b == 0) return 1;
    long long half = findpow(a,b/2);
    long long result = (half * half) % M ;
    if(b % 2 == 1) result = (result*a) % M;
    return result;
}
int countGoodNumbers(long long n) {
    return (long long)findpow(5,(n+1)/2) * (long long)findpow(4,n/2) % M;
}

int main() {
    long long n;

    cout << "Enter the value of n: ";
    cin >> n;

    cout << "The count of good numbers is: " << countGoodNumbers(n) << endl;

    return 0;
}