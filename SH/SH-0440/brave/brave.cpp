#include<bits/stdc++.h>
using namespace std;
using ll = long long;

#define sc if(DEBUG) cerr
const bool DEBUG = false;

const int N = 5e5 + 5, inf = 1 << 30;

int n, q;
ll a[N], x[N];

namespace BF {
    ll s[N];
    bool flg[N];

    void solve() {
        for(int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];

        a[0] = a[n + 1] = inf;
        while(q--) {
            ll b, y, r, ob = 0;
            cin >> b >> y >> r;
            ob = b;

            int cur = upper_bound(x + 1, x + n + 1, y) - x, L = 0, R = 0;
            bool dir = true;
            fill(flg + 1, flg + n + 1, false);
            while(true) {
                if(dir) {
                    if(cur == n + 1) break;
                    if(x[cur] - y > r) break;
                    r -= x[cur] - y;
                    y = x[cur];
                    if(b >= a[cur]) {
                        if(!flg[cur]) b += a[cur];
                        flg[cur] = true;
                        cur++;
                    } else {
                        if(cur == n + 1) break;
                        R = cur;
                        if(L != 0 && ob + s[R - 1] - s[L] < a[L]) break;
                        if(L != 0) cur = L;
                        else cur--;
                        dir = !dir;
                    }
                } else {
                    if(cur == 0) break;
                    if(y - x[cur] > r) break;
                    r -= y - x[cur];
                    y = x[cur];
                    if(b >= a[cur]) {
                        if(!flg[cur]) b += a[cur];
                        flg[cur] = true;
                        cur--;
                    } else {
                        if(cur == 0) break;
                        L = cur;
                        if(R != 0 && ob + s[R - 1] - s[L] < a[R]) break;
                        if(R != 0) cur = R;
                        else cur++;
                        dir = !dir;
                    }
                }
            }

            cout << b << " \n"[q == 0];
        }
    }
}

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    for(int i = 1; i <= n; ++i) cin >> x[i];

    BF::solve();
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);

    int c, t; cin >> c >> t;
    for(int i = 1; i <= t; ++i)
        solve();

    return 0;
}
