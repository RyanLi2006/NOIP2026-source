#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 500005;
int sid, T, n, m;
int pos[maxn], s[maxn], vv[maxn];
struct ufs {
    int f[maxn];
    int find(int x) {return f[x] == x ? x : f[x] = find(f[x]);}
    void init() {for (int i = 0; i <= n + 1; i++) f[i] = i;}
} t;
vector<int> l[maxn], r[maxn];
struct node {
    int v, id;
    bool operator < (const node &a) const {return v != a.v ? v < a.v : id > a.id;}
} a[maxn];
void init() {
    for (int i = 1; i <= n; i++) a[i].v = s[i - 1] - vv[i], a[i].id = i;
    t.init();
    sort(a + 1, a + 1 + n);
    int pp = n;
    for (int i = n; i >= 1; i--) {
        while (pp && a[pp].v >= s[i - 1]) {t.f[a[pp].id] = a[pp].id + 1; pp--;}
        int x = t.find(i + 1);
        while (x <= n) {r[i].push_back(x); x = t.find(x + 1);}
    }
    for (int i = 1; i <= n; i++) a[i].v = s[i] + vv[i], a[i].id = i;
    t.init();
    sort(a + 1, a + 1 + n);
    pp = 1;
    for (int i = 1; i <= n; i++) {
        while (pp <= n && a[pp].v <= s[i]) {t.f[a[pp].id] = a[pp].id - 1; pp++;}
        int x = t.find(i - 1);
        while (x >= 1) {l[i].push_back(x); x = t.find(x - 1);}
    }
    for (int i = 1; i <= n; i++) r[i].push_back(n + 1), l[i].push_back(0);
}
int solve1(int l, int r, int t) {
    int p = upper_bound(pos + l, pos + r + 1, pos[l] + t) - pos - 1;
    return s[p] - s[l];
}
int solve2(int l, int r, int t) {
    int p = lower_bound(pos + l, pos + r + 1, pos[r] - t) - pos;
    return s[r - 1] - s[p - 1];
}
int solve(int l, int r, int t) {
    if (t < 0) return 0;
    if (l < r) return solve1(l, r, t);
    else return solve2(r, l, t);
}
int query(int v, int xx, int t) {
    int x = lower_bound(pos + 1, pos + 1 + n, xx) - pos, fl = 0;
    if (x == n + 1 || pos[x] - xx > t) return v;
    t -= pos[x] - xx;
    if (vv[x] > v) {
        fl ^= 1; t -= pos[x] - pos[x - 1];
        if (--x == 0 || t < 0) return v;
        if (vv[x] > v) return v;
    }
    v += vv[x];
    int p = 0, q = 0, cur = x, ll = x, rr = x;
    while (1) {
        if (ll == l[x][q] + 1 && rr == r[x][p] - 1 && v < vv[ll - 1] && v < vv[rr + 1]) return v;
        if (fl == 0) {
            if (pos[r[x][p]] - pos[cur] > t) return v + solve(rr, r[x][p], t - (pos[rr] - pos[cur]));
            t -= pos[r[x][p]] - pos[cur]; cur = r[x][p];
            v += s[r[x][p] - 1] - s[rr]; rr = r[x][p] - 1;
            if (v >= vv[r[x][p]]) v += vv[rr = r[x][p++]];
            else fl ^= 1;
        }
        else {
            if (pos[cur] - pos[l[x][q]] > t) return v + solve(ll, l[x][q], t - (pos[cur] - pos[ll]));
            t -= pos[cur] - pos[l[x][q]]; cur = l[x][q];
            v += s[ll - 1] - s[l[x][q]]; ll = l[x][q] + 1;
            if (v >= vv[l[x][q]]) v += vv[ll = l[x][q++]];
            else fl ^= 1;
        }
    }
    assert(0);
}
void work() {
    cin >> n >> m; pos[0] = -1e18, pos[n + 1] = 1e18; vv[0] = vv[n + 1] = 1e18;
    for (int i = 1; i <= n; i++) cin >> vv[i], l[i].clear(), r[i].clear();
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + vv[i];
    for (int i = 1; i <= n; i++) cin >> pos[i];
    init();
    for (int i = 1; i <= m; i++) {
        int v, x, t; cin >> v >> x >> t;
        cout << query(v, x, t) << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while (T--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << '\n';
    return 0;
}