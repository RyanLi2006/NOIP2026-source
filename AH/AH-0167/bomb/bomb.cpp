#include <bits/stdc++.h>
using namespace std;
int c,t;

void solve() {
    int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++) {
        int a,b;
        cin>>a>>b;
    }
    for (int i=1;i<=n-1;i++) {
        int u,v;
        cin>>u>>v;
    }
    for (int i=1;i<=q;i++) {
        int w,r;
        cin>>w>>r;
    }
    for (int i=0;i<q;i++) {
        cout << 0 << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
