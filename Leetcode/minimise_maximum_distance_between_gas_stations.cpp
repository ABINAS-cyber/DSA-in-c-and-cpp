#include <bits/stdc++.h>
using namespace std;


// brute force approach
long double minimiseMaxDistance(vector<int> &arr, int k) {
    int n = arr.size();

    vector<int> howmany(n - 1, 0);

    for (int gasstations = 1; gasstations <= k; gasstations++) {
        int maxind = -1;
        long double maxsection = -1;

        for (int i = 0; i < n - 1; i++) {
            long double diff = arr[i + 1] - arr[i];
            long double sectionlength = diff / (long double)(howmany[i] + 1);

            if (sectionlength > maxsection) {
                maxsection = sectionlength;
                maxind = i;
            }
        }

        howmany[maxind]++;
    }

    long double maxans = -1;

    for (int i = 0; i < n - 1; i++) {
        long double diff = arr[i + 1] - arr[i];
        long double sectionlength =
            diff / (long double)(howmany[i] + 1);

        maxans = max(maxans, sectionlength);
    }

    return maxans;
}
// tc :  O(k * n) 
// sc : O( n )


// Better solution
// optimizing  the maximum finding 
long double minimisemaxDistance(vector<int> &arr, int k) {
    int n = arr.size();

    vector<int> howmany(n - 1, 0);
    priority_queue<pair<long double , int>>pq;
    for(int i = 0;i<n - 1 ;i++){
        pq.push({arr[i + 1] - arr[i],i});
    }
    for (int gasstations = 1; gasstations <= k; gasstations++) {
        auto tp = pq.top(); pq.pop() ;
        int secind = tp.second;
        howmany[secind]++;
        long double indiff  = arr[secind + 1] -arr[secind];
        long double newseclen = indiff / (long double)(howmany[secind] + 1);
        pq.push({newseclen,secind});
    }
    return pq.top().first;
}
// tc : O(n log n + k log n )
// sc : O(n - 1)


// optimal solution
int numberOfGasStationsRequired(long double dist, vector<int> &arr) {
    int cnt = 0;
    for (int i = 1; i < arr.size(); i++) {
        int numberInBetween = ((arr[i] - arr[i - 1]) / dist);
        if ((arr[i] - arr[i - 1]) == (numberInBetween * dist)) {
            numberInBetween--;
        }
        cnt += numberInBetween;
    }
    return cnt;
}

long double MinimiseMaxDistance(vector<int> &arr, int k) {
    int n = arr.size();
    long double low = 0;
    long double high = 0;
    for (int i = 0; i < n - 1; i++) {
        high = max(high, (long double)(arr[i + 1] - arr[i]));
    }

    long double diff = 1e-6;
    while (high - low > diff) {
        long double mid = (low + high) / (2.0);
        int cnt = numberOfGasStationsRequired(mid, arr);
        if (cnt > k) {
            low = mid;
        } else {
            high = mid;
        }
    }
    return high;
}
// tc : O(n * log(len) + n)
// sc : O(1)



int main() {
    int n;
    cout << "Enter number of coordinate : ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter positions of coordinate : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter number of new gas stations to add: ";
    cin >> k;

    cout << fixed << setprecision(6);
    cout << "Minimum possible maximum distance = "
         << MinimiseMaxDistance(arr, k) << endl;

    return 0;
}
