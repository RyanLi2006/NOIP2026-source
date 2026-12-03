// tuxiaolai
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 10;

int c, T, n, q;
struct Node {
    ll a, x;
} p[N];
struct query {
    ll b, y, r;
} qu[N];

namespace SolveNQ {
    bool vis[N];
    void solve(ll b, ll y, ll t) {
        int s = n + 1;
        for (int i = 1; i <= n; i++) vis[i] = false;
        for (int i = 1; i <= n; i++) {
            if (y < p[i].x) {
                s = i;
                break;
            }
        }
        int l = s - 1, r = s;
        bool d = true;
        while (true) {
            if (d) {
                const ll tmp = p[r].x - y;
                if (r <= n && tmp <= t) {
                    t -= tmp;
                    y = p[r].x;
                    if (b >= p[r].a) {
                        b += p[r].a, r++;
                    } else {
                        if (vis[r]) break;
                        vis[r] = true;
                        d = false;
                    }
                } else {
                    break;
                }
            } else {
                const ll tmp = y - p[l].x;
                if (l >= 1 && tmp <= t) {
                    t -= tmp;
                    y = p[l].x;
                    if (b >= p[l].a) {
                        b += p[l].a, l--;
                    } else {
                        if (vis[l]) break;
                        vis[l] = true;
                        d = true;
                    }
                } else {
                    break;
                }
            }
        }
        cout << b << ' ';
    }
    void solve() {
        for (int i = 1; i <= q; i++) {
            solve(qu[i].b, qu[i].y, qu[i].r);
        }
        cout << '\n';
    }
}

namespace SolveB {
    ll x[N], sum[N];
    void solve(ll b, ll y, ll t) {
        int s = (int)(lower_bound(x + 1, x + n + 1, y) - x);
        int l = s - 1, r = s;
        bool d = true, flag = true;
        for (int i = 1; i <= 30; i++) {
            if (d) {
                const ll tmp = p[r].x - y;
                if (r <= n && tmp <= t) {
                    t -= tmp;
                    y = p[r].x;
                    if (b >= p[r].a) {
                        flag = true;
                        b += p[r].a, r++;
                    } else {
                        if (!flag) break;
                        flag = false;
                        d = false;
                    }
                } else {
                    t = 0;
                    break;
                }
            } else {
                const ll tmp = y - p[l].x;
                if (l >= 1 && tmp <= t) {
                    t -= tmp;
                    y = p[l].x;
                    if (b >= p[l].a) {
                        flag = true;
                        b += p[l].a, l--;
                    } else {
                        if (!flag) break;
                        flag = false;
                        d = true;
                    }
                } else {
                    t = 0;
                    break;
                }
            }
        }
        if (t && b >= 30) {
            if (d) {
                const int g = (int)(upper_bound(x + l, x + n + 1, y + t) - x - 1);
                if (g > r) {
                    b += sum[g] - sum[r - 1];
                }
            } else {
                const int g = (int)(lower_bound(x + 1, x + r + 1, y - t) - x);
                if (g < l) {
                    b += sum[l] - sum[g - 1];
                }
            }
        }
        cout << b << ' ';
    }
    void solve() {
        for (int i = 1; i <= n; i++) x[i] = p[i].x, sum[i] = sum[i - 1] + p[i].a;
        for (int i = 1; i <= q; i++) {
            solve(qu[i].b, qu[i].y, qu[i].r);
        }
        cout << '\n';
    }
}

namespace SolveC {
    ll d[N], sum[N], x[N];
    void solve() {
        for (int i = 1; i <= n; i++) {
            d[i] = max(d[i - 1], p[i].a - sum[i - 1]);
            sum[i] = sum[i - 1] + p[i].a;
            x[i] = p[i].x - p[1].x;
        }
        for (int i = 1; i <= q; i++) {
            const int rt = (int)(upper_bound(x + 1, x + n + 1, qu[i].r - (p[1].x - qu[i].y)) - x);
            const int ra = (int)(upper_bound(d + 1, d + n + 1, qu[i].b) - d);
            cout << sum[min(rt, ra) - 1] + qu[i].b << ' ';
        }
        cout << '\n';
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> p[i].a;
        }
        for (int i = 1; i <= n; i++) {
            cin >> p[i].x;
        }
        for (int i = 1; i <= q; i++) {
            cin >> qu[i].b >> qu[i].y >> qu[i].r;
        }
        if (c <= 9) {
            SolveNQ::solve();
        } else if (10 <= c && c <= 12) {
            SolveB::solve();
        } else if (15 <= c && c <= 17) {
            SolveC::solve();
        } else {
            SolveNQ::solve();
        }
    }

    return 0;
} // g++ brave.cpp -o brave -std=c++14 -Wall -Wextra -Wconversion -Wshadow -Wl,--stack=512000000