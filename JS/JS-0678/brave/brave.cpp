#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
    int n,q;
    cin>>n>>q;
    vector<int> a(n+5);
    for (int i=1;i<=n;i++) {
        cin>>a[i];
    }
    vector<int> x(n+5);
    for (int i=1;i<=n;i++) {
        cin>>x[i];
    }
    while (q--) {
        int b,y,r;
        cin>>b>>y>>r;
        stack<pair<int,int>> sta1,sta2;
        for (int i=1;i<=n;i++) {
            if (x[i]>=y) {
                break;
            }
            sta1.push({x[i],a[i]});
        }
        for (int i=n;i>=1;i--) {
            if (x[i]<y) {
                break;
            }
            sta2.push({x[i],a[i]});
        }
        int dx=1;
        while (true) {
            if (dx==1) {
                if (sta2.empty()) {
                    break;
                }
                if (sta2.top().first-y<=r) {
                    r-=sta2.top().first-y;
                    y=sta2.top().first;
                    if (b>=sta2.top().second) {
                        b+=sta2.top().second;
                        sta2.pop();
                    } else {
                        dx=-1;
                    }
                } else {
                    break;
                }
            } else {
                if (sta1.empty()) {
                    break;
                }
                if (y-sta1.top().first<=r) {
                    r-=y-sta1.top().first;
                    y=sta1.top().first;
                    if (b>=sta1.top().second) {
                        b+=sta1.top().second;
                        sta1.pop();
                    } else {
                        dx=1;
                    }
                } else {
                    break;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
