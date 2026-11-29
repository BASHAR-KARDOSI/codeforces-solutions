// Problem: W. Encrypt & Decrypt Message
// Link: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/W
// Idea: substitution cipher. "original" holds the plain characters and "key"
//       holds the matching cipher characters at the same positions.
//       n = 1: encrypt, replace each char by key[index in original].
//       n = 2: decrypt, replace each char by original[index in key].

#include <bits/stdc++.h>
using namespace std;
#define sz s.size()

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int n, cnt = 0;
    string s;
    cin >> n >> s;
    int x = sz;
    while (x--) {
        if (n == 1) {
            int ind = original.find(s[cnt]);
            cout << key[ind];
            cnt++;
        }
        else if (n == 2) {
            int ind = key.find(s[cnt]);
            cout << original[ind];
            cnt++;
        }
    }
}
