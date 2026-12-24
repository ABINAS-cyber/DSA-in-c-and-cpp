#include <bits/stdc++.h>
using namespace std;

// 1. Pure Recursion (Brute Force) | Time: O(n^3) | Space: O(n) stack
bool solveBrute(string& s, int i, int j) {
    if (i >= j) return true;
    if (s[i] == s[j]) {
        return solveBrute(s, i + 1, j - 1);
    }
    return false;
}

string longestPalindromeBrute(string s) {
    int n = s.length();
    int maxlen = 0, sp = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (solveBrute(s, i, j)) {
                if (j - i + 1 > maxlen) {
                    maxlen = j - i + 1;
                    sp = i;
                }
            }
        }
    }
    return s.substr(sp, maxlen);
}


// 2. Top-Down DP (Recursion + Memoization) | Time: O(n^2) | Space: O(n^2)
int dp[1001][1001];

bool solveMemo(string& s, int i, int j) {
    if (i >= j) return true;
    if (dp[i][j] != -1) return dp[i][j];

    if (s[i] == s[j]) {
        return dp[i][j] = solveMemo(s, i + 1, j - 1);
    }
    return dp[i][j] = false;
}

string longestPalindromeMemo(string s) {
    int n = s.length();
    memset(dp, -1, sizeof(dp));
    int maxlen = 0, sp = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (solveMemo(s, i, j)) {
                if (j - i + 1 > maxlen) {
                    maxlen = j - i + 1;
                    sp = i;
                }
            }
        }
    }
    return s.substr(sp, maxlen);
}


// 3. Bottom-Up DP (Tabulation) | Time: O(n^2) | Space: O(n^2)
string longestPalindromeTab(string s) {
    int n = s.length();
    vector<vector<bool>> dp(n, vector<bool>(n, false));
    int sp = 0, maxlen = 1;

    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j < n; j++) {
            if (s[i] == s[j]) {
                if (j - i <= 1 || dp[i + 1][j - 1]) {
                    dp[i][j] = true;
                    if (j - i + 1 > maxlen) {
                        maxlen = j - i + 1;
                        sp = i;
                    }
                }
            }
        }
    }
    return s.substr(sp, maxlen);
}


// 4. Expand Around Center (Optimal Space) | Time: O(n^2) | Space: O(1)
string longestPalindromeCenter(string s) {
    int n = s.length();
    if (n <= 1) return s;

    int sp = 0, maxlen = 1;

    for (int i = 0; i < n;) {
        if (n - i <= maxlen / 2) break;

        int l = i, r = i;
        while (r + 1 < n && s[r + 1] == s[r]) {
            r++;
        }
        i = r + 1;

        while (l - 1 >= 0 && r + 1 < n && s[l - 1] == s[r + 1]) {
            l--;
            r++;
        }

        if (r - l + 1 > maxlen) {
            maxlen = r - l + 1;
            sp = l;
        }
    }
    return s.substr(sp, maxlen);
}


// 5. Manacher's Algorithm (Optimal Time) | Time: O(n) | Space: O(n)
string longestPalindromeManacher(string s) {
    string t = "^";
    for (char c : s) {
        t += '#';
        t += c;
    }
    t += "#$";

    int n = t.size();
    vector<int> p(n, 0);
    int center = 0, right = 0;
    int maxLen = 0, centerIndex = 0;

    for (int i = 1; i < n - 1; i++) {
        int mirror = 2 * center - i;
        if (i < right) {
            p[i] = min(right - i, p[mirror]);
        }
        while (t[i + 1 + p[i]] == t[i - 1 - p[i]]) {
            p[i]++;
        }
        if (i + p[i] > right) {
            center = i;
            right = i + p[i];
        }
        if (p[i] > maxLen) {
            maxLen = p[i];
            centerIndex = i;
        }
    }

    return s.substr((centerIndex - maxLen) / 2, maxLen);
}


int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    cout << "Brute Force:   " << longestPalindromeBrute(s) << '\n';
    cout << "Top-Down DP:   " << longestPalindromeMemo(s) << '\n';
    cout << "Bottom-Up DP:  " << longestPalindromeTab(s) << '\n';
    cout << "Expand Center: " << longestPalindromeCenter(s) << '\n';
    cout << "Manacher's:    " << longestPalindromeManacher(s) << '\n';

    return 0;
}