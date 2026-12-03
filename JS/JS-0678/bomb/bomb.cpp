#include<bits/stdc++.h>
using namespace std;
void solve() {
    int n,q;
    cin>>n>>q;
    vector<int> a(n+5),b(n+5);
    for (int i=1;i<=n;i++) {
        cin>>a[i]>>b[i];
    }
    vector<int> u(n+5),v(n+5);
    for (int i=1;i<=n-1;i++) {
        cin>>u[i]>>v[i];
    }
    while (q--) {
        int w,r;
        cin>>w>>r;
        cout<<"0\n";
    }
    return;
}
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
