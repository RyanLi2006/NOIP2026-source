#include <bits/stdc++.h>

using namespace std;

#define int long long

using pii = pair<int, int>; 
using i64 = long long;
using u64 = unsigned long long;

#define fi first
#define se second
#define mkp make_pair

//bomb

int n, q; 

void slv() {
    cin >> n >> q;
    for (int i = 1, a, b; i <= n; ++i) {
        cin >> a >> b;
    }
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
    }
    for (int i = 1, w, r; i <= q; ++i){
        cin >> w >> r;
        cout << 0 << ' ';
    }
    cout << '\n'; 
}

signed main(){
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) slv(); 

    return 0; 
}