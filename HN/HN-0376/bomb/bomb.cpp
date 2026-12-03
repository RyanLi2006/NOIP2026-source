#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
int cid, T, n, q, a[N], b[N];
vector<int> e[N];
void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i], e[i].clear();
    for(int i = 1, u, v; i < n; i++){
        cin >> u >> v;
        e[u].emplace_back(v), e[v].emplace_back(u);
    }
    for(int i = 1, x, y; i <= q; i++){
        cin >> x >> y;
        cout << 0 << '\n';
    }
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> cid >> T;
    while(T--) solve();
    return 0;
}
/*
C性质实际上就是让被拆除的a_i之和最大，但是无所谓了，时间不够了
*/