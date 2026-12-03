#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int maxn = 5e5 + 5;
ll a[maxn];
ll x[maxn];
bool vis[maxn];
map<ll, ll> m;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        m.clear();
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
            m[x[i]] = i;
        }
        for (int j = 1; j <= q; j++) {
            ll b, y, r, turn = 1;
            cin >> b >> y >> r;

            ll now = 0;

            for (int i = 1; i <= n; i++) {
                if (i > 1 && y > x[i - 1] && y < x[i]) now = i;
            }
            if (now == 0) {
                if (y > x[n]) {
                    cout << b << " \n"[j == q];
                    continue;
                }
                else if (y < x[1]) {
                    now = 1;
                }
            }
            ll cnt = 0;
            while (now >= 1 && now <= n && cnt <= n && r > 0) {
                if (turn == 1) {
                    if (x[now] - y <= r && !vis[now]) {
                        if (b >= a[now]) {
                            vis[now] = true;
                            b += a[now];
                            y = x[now];
                            r -= x[now] - y + 1;
                            cnt++;
                            now++;
                        }
                        else {
                            turn = -1;
                            now--;
                        }
                    }
                }
                else if (turn == -1) {
                    if (y - x[now] <= r && !vis[now]) {
                        if (b >= a[now]) {
                            vis[now] = true;
                            b += a[now];
                            y = x[now];
                            r -= y - x[now] + 1;
                            cnt++;
                            now--;
                        }
                        else {
                            turn = 1;
                            now++;
                        }
                    }
                }
            }
            cout << b << " \n"[j == q];
        }
    }
    return 0;
}
