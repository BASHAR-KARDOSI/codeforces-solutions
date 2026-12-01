#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while (t--) {
        int x,y;cin>>x>>y;
        int arr[x][y];
        for (int i=0;i<x;i++) {
            for (int j=0;j<y;j++) {
                cin>>arr[i][j];
            }
        }
        long long ans=0;
        for (int i=0;i<x;i++) {
            for (int j=0;j<y;j++) {
                int s=i,w=j;
                long long sum=arr[i][j];
                s--;w++;
                while (s>=0&&w<y) {
                    sum+=arr[s][w];
                    s--;w++;
                }
                s=i;w=j;
                s--;w--;
                while (s>=0&&w>=0) {
                    sum+=arr[s][w];
                    s--;w--;
                }
                s=i;w=j;
                s++;w++;
                while (s<x&&w<y) {
                    sum+=arr[s][w];
                    s++;w++;
                }
                s=i;w=j;
                s++;w--;
                while (s<x&&w>=0) {
                    sum+=arr[s][w];
                    s++;w--;
                }
                ans=max(ans,sum);
            }
        }
        cout<<ans<<'\n';
    }
}
