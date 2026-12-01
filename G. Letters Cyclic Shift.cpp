#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin >> n >> m;
        string a[51];
        for (int i=0;i<n;i++) {
            cin >> a[i];
        }
        int mn =INT_MAX;
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                int sum = 0;
                for (int k = 0; k < m; k++) {
                    sum+=abs(a[i][k]- a[j][k]);
                }
                mn = min(mn, sum);
            }
        }
        cout<<mn<< '\n';
    }
}
