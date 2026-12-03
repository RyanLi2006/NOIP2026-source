#include <iostream>
#include <cstring>
using namespace std;
#define int long long
bool vis[500050];
int a[500050], x[500050];
int sa[500050];
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--) {
        int n, q;
        cin >> n >> q;
        int maxa = -1, sum = 0;
        for(int i = 1; i <= n; ++i) {
            cin >> a[i], maxa = max(maxa, a[i]);
            sa[i] = sa[i - 1] + a[i];
        }
        for(int i = 1; i <= n; ++i)
            cin >> x[i];
        while(q--) {
            memset(vis, 0, sizeof vis);
            int b, y, r;
            cin >> b >> y >> r;
            int bb = b;
            if(y > x[n]) {
                cout << b << ' ';
                continue;
            }
            int id = lower_bound(x + 1, x + n + 1, y) - x, op = 1;
            r -= x[id] - y;
            y = x[id];
            int l1 = id, l2 = 0;
            while(r >= 0) {
                if(vis[id]) {
                    id += op;
                    if(id < 1 || id > n) break;
                    r -= op * (x[id] - y);
                    y = x[id];
                    continue;
                }
                if(b >= a[id]) b += a[id], vis[id] = 1;
                else {
                    op = -op;
                    if(l2 == id) {
                        //cout << l2 << ' ';
                        break;
                    }
                    l2 = l1;
                    l1 = id;
                }
                id += op;
                if(id < 1 || id > n) break;
                r -= op * (x[id] - y);
                y = x[id];
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
