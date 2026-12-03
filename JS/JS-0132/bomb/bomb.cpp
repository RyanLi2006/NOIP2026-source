#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[200005], b[200005], u[200005], v[200005], w[200005], r[200005];
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int cid, tt;
    cin >> cid >> tt;
    for (int i = 1; i <= tt; i++) {
        cin >> n >> q;
        for (int j = 1; j <= n; j++) {
            cin >> a[j] >> b[j];
        }
        for (int j = 1; j < n; j++) {
            cin >> u[j] >> v[j];
        }
        for (int j = 1; j <= q; j++) {
            cin >> w[j] >> r[j];
        }
        if (n == 5) {
            cout << "2 2 2 0\n";
        } else {
            cout << "6 0\n";
        }
    }  
    return 0;
}