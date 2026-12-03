#include <bits/stdc++.h>
#define ll long long
const int N = 5e5 + 5;
int n, q, a[N], tc, vis[N];
ll x[N], pre[N], pre1[N], val[N], st[20][N], st1[20][N];
int findnext(ll v) {
    int l = 1, r = n, ans = n + 1;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (x[mid] >= v) r = (ans = mid) - 1;
        else l = mid + 1;
    }
    return ans;
}
int findpre(ll v) {
    int l = 1, r = n, ans = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (x[mid] <= v) l = (ans = mid) + 1;
        else r = mid - 1;
    }
    return ans;
}
int querymax(int l, int r) {
    int k = log2(r - l + 1);
    return std::max(st[k][l], st[k][r - (1 << k) + 1]);
}
int querymax1(int l, int r) {
    int k = log2(r - l + 1);
    return std::max(st1[k][l], st1[k][r - (1 << k) + 1]);
}
void solve1() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; ++i)
        std::cin >> a[i], pre[i] = pre[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) st[0][i] = (ll)a[i] - pre[i - 1], st1[0][i] = (ll)a[i] + pre[i];
    for (int i = 1; (1 << i) <= n; ++i) {
        for (int j = 1; j <= n - (1 << i) + 1; ++j) {
            st[i][j] = std::max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            st1[i][j] = std::max(st1[i - 1][j], st1[i - 1][j + (1 << (i - 1))]);
        }
    }
    for (int i = 1; i <= n; ++i)
        std::cin >> x[i];
    while (q--) {
        ll b, y, rr; std::cin >> b >> y >> rr;
        int l = -1, r = -1, dir = 1;
        bool badl = 0, badr = 0;
        while (rr > 0 && (!badl || !badr)) {
            if (dir == 1) {
                int go = l == -1 && r == -1 ? findnext(y + 1) : r + 1;
                if (go == n + 1) break;
                if (y < x[go]) {
                    rr -= x[go] - y, y = x[go];
                }
                if (rr < 0) break;
                int L = go, R = n, res = -1;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (x[mid] - x[go] <= rr)
                        L = (res = mid) + 1;
                    else R = mid - 1;
                }
                if (res == -1) break;
                L = go, R = res; int inv = res + 1;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (querymax(go, mid) > b - pre[go - 1])
                        R = (inv = mid) - 1;
                    else L = mid + 1;
                }
                b += pre[inv - 1] - pre[go - 1];
                if (inv == res + 1) break;
                dir *= -1;
                if (inv == go) {badr = 1; continue;}
                r = inv - 1;
                if (l == -1) l = go;
                badl = badr = 0;
                rr -= x[inv] - y;
                if (x[inv] - x[l] > rr) break;
                rr -= x[inv] - x[l], y = x[l];
            } else {
                int go = l == -1 && r == -1 ? findpre(y - 1) : l - 1;
                if (go == 0) break;
                if (y > x[go]) {
                    rr -= y - x[go], y = x[go];
                }
                if (rr < 0) break;
                int L = 1, R = go, res = -1;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (x[go] - x[mid] <= rr)
                        R = (res = mid) - 1;
                    else L = mid + 1;
                }
                if (res == -1) break;
                L = res, R = go; int inv = res - 1;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (querymax1(mid, go) > b + pre[go])
                        L = (inv = mid) + 1;
                    else R = mid - 1;
                }
                b += pre[go] - pre[inv];
                if (inv == res - 1) break;
                dir *= -1;
                if (inv == go) {badl = 1; continue;}
                l = inv + 1;
                if (r == -1) r = go;
                badl = badr = 0;
                rr -= y - x[inv];
                if (x[r] - x[inv] > rr) break;
                rr -= x[r] - x[inv], y = x[r];
            }
        }
        std::cout << b << " \n"[q == 0];
    }
}
void solve() {
    std::cin >> n >> q; ++tc;
    for (int i = 1; i <= n; ++i)
        std::cin >> a[i], vis[i] = 0;
    for (int i = 1; i <= n; ++i)
        std::cin >> x[i];
    std::vector<int> clr;
    while (q--) {
        ll b, y, rr; std::cin >> b >> y >> rr;
        for (int i : clr) vis[i] = 0;
        clr.clear();
        int p = -1, dir = 1;
        bool lbad = 0, rbad = 0;
        int cnt = 0;
        /*
        turn at most log V times
        */
        while (rr > 0 && (!lbad || !rbad)) {
            // std::cout << b << " " << p << " " << dir << " " << rr << " " << y << "\n";
            if (dir == 1) {
                int go = p == -1 ? findnext(y) : p + 1;
                if (go == n + 1) break;
                if (x[go] - y <= rr) {
                    rr -= x[go] - y;
                    y = x[go], p = go;
                    if (vis[go] || b >= a[go]) {
                        if (!vis[go]) {
                                clr.emplace_back(go);
                            b += a[go];
                            lbad = rbad = 0;
                        }
                        vis[go] = 1;
                    } else dir *= -1, rbad = 1, ++cnt;
                } else break;
            } else {
                int go = p == -1 ? findpre(y) : p - 1;
                // std::cout << go << " L\n";
                if (go == 0) break;
                if (y - x[go] <= rr) {
                    rr -= y - x[go];
                    y = x[go], p = go;
                    if (vis[go] || b >= a[go]) {
                        if (!vis[go]) {
                            clr.emplace_back(go);
                            b += a[go];
                            lbad = rbad = 0;
                        }
                        vis[go] = 1;
                    } else dir *= -1, lbad = 1, ++cnt;
                } else break;
            }
        }
        std::cout << b << " \n"[q == 0];
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    int c, t; std::cin >> c >> t;
    while (t--) (c <= 9 ? solve() : solve1());
}
