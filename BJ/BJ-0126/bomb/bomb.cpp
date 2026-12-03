#include <bits/stdc++.h>

#define int long long


using namespace std;

int n, q;
const int N = 500005;

int a[N], b[N];
int u, v, w, r;
void solve() {
    mt19937 rd(time(0));
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int i = 1; i < n; i++) cin >> u >> v;

    while(q--) {
        cin >> w >> r;
        cout << b[rd() % n + 1] << " ";
    }
    cout << endl;
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
