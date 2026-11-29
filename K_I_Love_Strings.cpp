   #include <bits/stdc++.h>
                using namespace std;
                int main() {
                long long t;cin>>t;
                    while (t--) {
                        string s,n;cin>>s>>n;int mnz=0,mxz=0;
                        if (s.size()>n.size()) {
                           mnz=n.size();
                            mxz=s.size();
                        }
                        else {
                             mnz=s.size();
                            mxz=n.size();
                        }
                      for (int i=0;i<mnz;i++) {
                            cout<<s[i]<<n[i];
                        }
                        for (int i=mnz;i<mxz;i++) {
                           if (s.size()>n.size()) {
                               cout<<s[i];
                           }
                            else
                                cout<<n[i];
                        }
                        cout<<endl;
                    }
                          }
