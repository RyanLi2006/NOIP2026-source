#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for (int i = 1; i <= r; i++)
#define Rep(i, l, r) for (int i = l; i <= r; i++)
#define lep(i, r) for (int i = r; i; i--)
#define Lep(i, l, r) for (int i = r; i >= l; i--)
using namespace std;
const int N = 5e5 + 5;
int n, q, a[N], x[N], L[N][35], R[N][35], s[N];
int Abs(int x) {
    return x > 0 ? x : -x;
}
// 暴力模拟 20 pts
void sol1(int b, int y, int T) {
    int t = 0, nxt = upper_bound(x + 1, x + n + 1, y) - x, k = 1, l = nxt, r = -1;
    if (nxt > n) return cout << b << " ", void();
    if (nxt > 1 && nxt <= n && a[nxt - 1] > b && b < a[nxt]) return cout << b << " ", void();
    while (t <= T && nxt >= 1 && nxt <= n) {
        t += Abs(x[nxt] - y);
        if (t > T) break;
        if (a[nxt] <= b && k == 1) {
            b += a[nxt];
            r = nxt;
            y = x[nxt];
            nxt = nxt + 1;
        } else if (a[nxt] <= b && k == -1) {
            b += a[nxt];
            l = nxt;
            y = x[nxt];
            nxt = nxt - 1;
        } else if (a[nxt] > b && k == 1) {
            k = -1;
            y = x[nxt];
            nxt = l - 1;
        } else {
            k = 1;
            y = x[nxt];
            nxt = r + 1;
        }
    }
    cout << b << " ";
}
// x[ans] - y <= k
int qry1(int l, int r, int y, int k) {
    while (l <= r) {
        int mid = l + r >> 1;
        if (x[mid] - y <= k) l = mid + 1;
        else r =  mid -1;
    }
    return l - 1;
}
int qry2(int l, int r, int y, int k) {
    while (l <= r) {
        int mid = l + r >> 1;
        if (y - x[mid] <= k) r = mid - 1;
        else l = mid + 1;
    }
    return r + 1;
}
// 性质B 16 pts
void sol2(int b, int y, int T) {
    int t = 0, p = upper_bound(x + 1, x + n + 1, y) - x, k = 1, l = p, r = p - 1;
    if (p > n) return cout << b << " ", void();
    if (p > 1 && p <= n && a[p - 1] > b && b < a[p]) return cout << b << " ", void();
    while (t <= T && p <= n && p > 0) {
        if (l > 1 && r < n && a[l - 1] > b && a[r + 1] > b) return cout << b << " ", void();
        if (k == 1) {
            int nxt = R[p][min(31LL, b)];
            if (nxt == n + 1) {
                if (t + x[n] - y <= T) return cout << b + s[n] - s[p - 1] << ' ', void();
                int pp = qry1(p, n, y, T - t);
                return cout << b + s[pp] - s[p - 1] << ' ', void();
            }
            if (t + x[nxt] - y <= T) { //11
                r = nxt - 1;
                t += x[nxt] - y + x[nxt] - x[l - 1];
                b += s[nxt - 1] - s[p - 1];
                y = x[l - 1];
                p = l - 1;
                // cout << "&&\n";
            } else {
                int pp = qry1(p, nxt, y, T - t);
                return cout << b + s[pp] - s[p - 1] << ' ', void();
            }//2147483647
            k = -1;
        } else {
                // cout << "&&2\n";
            int nxt = L[p][min(31ll, b)];
            if (nxt == 0) {
                // cout << "&&3\n";
                if (t + x[p] - x[1] <= T) return cout << b + s[p] << ' ', void();
                int pp = qry2(1, p, y, T - t);
                return cout << b + s[p] - s[pp - 1] << ' ', void();
            }
            if (t + y - x[nxt] <= T) {  //1
                // cout << "&4&\n";
                l = nxt + 1;
                t += y - x[nxt] + x[r + 1] - x[nxt];
                b += s[p] - s[nxt];
                y = s[r + 1];
                p = r + 1;
            } else {
                // cout << "&&5\n";
                int pp = qry2(nxt, p, y, T - t);
                return cout << b + s[p] - s[pp - 1] << ' ', void();
            }
            k = 1;
        }
    }
    cout << b << " ";
}
struct node {
    int t, b, id;
} Q[N];
int ans[N];
// 特殊C　12pts
void sol3() {
    rep(i, q) {
        int b, y, t;
        cin >> b >> y >> t;
        Q[i] = {t - x[1] + y, b, i};
    }
    stable_sort(Q + 1, Q + q + 1, [](node x, node y) {
        return x.b < y.b;
    });
    int j = 1, s = 0;
    rep(i, q) {
        while (j <= n && Q[i].b + s >= a[j]) s += a[j], j++;
        if (Q[i].t < 0) ans[Q[i].id] = Q[i].b;
        else {
            int tt = qry1(1, j - 1, x[1], Q[i].t);
            ans[Q[i].id] = ::s[tt] + Q[i].b;
        }
    }
    rep(i, q) cout << ans[i] << " \n"[i == q];
}
signed main() {
	/*
	3 1
	4 6
2 3 5 8
-4 -2 0 2
3 -1 10
4 -1 2
	*/
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
   ios::sync_with_stdio(false);
   cin.tie(0), cout.tie(0);
    x[0] = -1e18;
    int c, T;
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        rep(i, n) cin >> a[i];
        rep(i, n) cin >> x[i];
        x[n + 1] = 1e18;
        if (c == 3 || (c >= 10 && c <= 12)) { // pre work
            rep(i, n) s[i] = s[i - 1] + a[i];
            rep(i, 31) R[n + 1][i] = n + 1;
            rep(i, n) {
                rep(j, 31) {
                    if (j < a[i]) L[i][j] = i;
                    else L[i][j] = L[i - 1][min(31LL, j + a[i])];
                }
            }
            lep(i, n) {
                rep(j, 31) {
                    if (j < a[i]) R[i][j] = i;
                    else R[i][j] = R[i + 1][min(31LL, j + a[i])];
                }
            }
        }
        if (c >= 15 && c <= 17) {
            rep(i, n) s[i] = s[i - 1] + a[i];
            sol3();
            continue;
        }
        while (q--) {
            int b, y, r;
            cin >> b >> y >> r;
            if (c <= 2 || (c >= 4 && c <= 6)) sol1(b, y, r);
            else if (c == 3 || (c >= 10 && c <= 12)) sol2(b, y, r);
        }
        cout << '\n';
    }
    return 0;
}