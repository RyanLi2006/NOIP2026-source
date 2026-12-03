#include <algorithm>
#include <iostream>

using namespace std;
using ll = long long;

constexpr int N = 6e5 + 5;
constexpr ll INF = 1e18;

ll a[N], x[N];
int prv[N], nxt[N];

void init(int n) {
    nxt[0] = 1;
    for (int i = 1; i <= n; i++) {
        prv[i] = i - 1;
        nxt[i] = i + 1;
    }
    prv[n + 1] = n;
}

namespace SolveC {
    ll pre[N], d[N];
    void solveC(int n, int q) {
        for (int i = 1; i <= n; i++) {
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            d[i] = a[i] - pre[i - 1];
        }
        for (int i = 1; i <= n; i++) {
            d[i] = max(d[i], d[i - 1]);
        }
        while (q--) {
            ll b, y, r;
            cin >> b >> y >> r;
            int ed = upper_bound(d + 1, d + n + 1, b) - d - 1;
            if (x[ed] - y > r) {
                ed = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
            }
            cout << b + pre[ed] << " ";
        }
        cout << "\n";
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        x[0] = -INF;
        x[n + 1] = INF;

        if (c >= 15 && c <= 17) {
            SolveC::solveC(n, q);
            continue;
        }

        while (q--) {
            ll b, y, r;
            cin >> b >> y >> r;
            int d = 1;

            init(n);

            int s = lower_bound(x + 1, x + n + 1, y) - x;
            if (x[s] - y <= r) {
                if (b >= a[s]) {
                    b += a[s];
                    prv[nxt[s]] = prv[s];
                    nxt[prv[s]] = nxt[s];
                } else {
                    d = -d;
                }
                r -= x[s] - y;
            } else {
                cout << b << " ";
                continue;
            }

            while (true) {
                if (d == 1) {
                    if (x[nxt[s]] - x[s] > r) break;
                    if (b < a[s] && b < a[nxt[s]]) break;

                    r -= x[nxt[s]] - x[s];
                    s = nxt[s];

                    if (b >= a[s]) {
                        b += a[s];
                        prv[nxt[s]] = prv[s];
                        nxt[prv[s]] = nxt[s];
                    } else {
                        d = -d;
                    }
                } else {
                    if (x[s] - x[prv[s]] > r) break;
                    if (b < a[s] && b < a[prv[s]]) break;

                    r -= x[s] - x[prv[s]];
                    s = prv[s];
                    
                    if (b >= a[s]) {
                        b += a[s];
                        prv[nxt[s]] = prv[s];
                        nxt[prv[s]] = nxt[s];
                    } else {
                        d = -d;
                    }
                }
            }

            cout << b << " ";
        }
        cout << "\n";
    }

    return 0;
}