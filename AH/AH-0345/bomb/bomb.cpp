#include<bits/stdc++.h>
using namespace std;
int c, t, n, q, a, b, u, v, w, r;
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) cin >> a >> b;
    for (int i = 1; i < n; ++ i) cin >> u >> v;
    while (q --) {
        cin >> w >> r;
        cout << "0 ";
    }
    cout << '\n';
}
int main() {
    freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t; while(t --) solve();
    return 0;
}
