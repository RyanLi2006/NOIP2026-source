#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define sz(x) (int)x.size()
#define pb push_back
using namespace std;

LL read() {
    LL s = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
    while (ch >= '0' && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * f;
}

template<typename T> void chkmn(T &x, T y) {x = x < y ? x : y;}
template<typename T> void chkmx(T &x, T y) {x = x < y ? y : x;}

const int MAXN = 2e5 + 5;

int n, q, a[MAXN], b[MAXN];
vector<int> e[MAXN];
int w[MAXN], r[MAXN], fa[MAXN], f[MAXN], mx[MAXN];
int val[MAXN], dep[MAXN];

void upd(pii &x, int y) {
    if (x.fi < y) x.se = x.fi, x.fi = y;
    else chkmx(x.se, y);
}

pii merge(pii x, pii y) {
    upd(x, y.fi), upd(x, y.se);
    return x;
}

void dfs1(int x, int fa) {
    ::fa[x] = fa, mx[x] = 0, dep[x] = dep[fa] + 1;
    pii tmp = mkp(0, 0);
    for (int y : e[x])
        if (y != fa) dfs1(y, x), upd(tmp, f[y]), chkmx(mx[x], f[y]);
    f[x] = min((LL)b[x], (LL)a[x] + tmp.fi + tmp.se), chkmx(mx[x], f[x]);
}

int son[MAXN], cnt, ans, prem[MAXN], sufm[MAXN];
pii pre[MAXN], suf[MAXN];

void dfs2(int x, int fa, int val, int res) {
    cnt = 0;
    for (int y : e[x])
        if (y != fa) son[++cnt] = y;
    pre[0] = suf[cnt + 1] = mkp(0, 0), prem[0] = sufm[0] = 0;
    for (int i = 1; i <= cnt; i++) pre[i] = pre[i - 1], upd(pre[i], f[son[i]]), prem[i] = max(prem[i - 1], mx[son[i]]);
    for (int i = cnt; i; i--) suf[i] = suf[i + 1], upd(suf[i], f[son[i]]), sufm[i] = max(sufm[i + 1], mx[son[i]]);
    pii tmp = pre[cnt]; upd(tmp, val); int t = min((LL)b[x], (LL)a[x] + tmp.fi + tmp.se);
    chkmx(ans, max(res, max(prem[cnt], t)));
    for (int i = 1; i <= cnt; i++) {
        pii tmp = merge(pre[i - 1], suf[i + 1]); upd(tmp, res);
        int t = min((LL)b[x], (LL)a[x] + tmp.fi + tmp.se);
        dfs2(son[i], x, t, max(max(res, t), max(prem[i - 1], sufm[i + 1])));
    }
}

int o[MAXN]; bool ok[MAXN];
int sum = 0, g[MAXN], num = 0;
int res[MAXN], len[MAXN];
int sum2[MAXN];

void prew(int x, int fa) {
    len[x] = 0, son[x] = 0;
    for (int y : e[x]) {
        if (y == fa || !ok[y]) continue;
        prew(y, x), sum += 2;
        if (len[y] > len[x]) son[x] = y, len[x] = len[y];
    }
    for (int y : e[x])
        if (y != fa && ok[y] && son[x] != y) g[len[y]]++;
    len[x]++;
}

void work(int rt) {
    dfs1(rt, 0);
    for (int i = 1; i <= n; i++) ans = mx[i], dfs2(i, fa[i], 0, 0), val[i] = ans, o[i] = i;
    sort(o + 1, o + n + 1, [](int x, int y) {return val[x] > val[y] || (val[x] == val[y] && dep[x] < dep[y]);});
    for (int i = 1; i <= n; i++) ok[i] = 0;
    val[o[n + 1]] = 0;
    for (int i = 1; i <= n; i++) {
        ok[o[i]] = 1, sum = 0;
        for (int j = 1; j <= n; j++) g[j] = 0;
        prew(rt, 0), sum -= (len[rt] - 1), num = 0;
        for (int j = n; j; j--)
            for (int k = 1; k <= g[j]; k++) num++, sum2[num] = sum2[num - 1] + j;
        for (int j = 1; j <= q; j++)
            if (w[j] + sum2[min(num, r[j])] >= sum) chkmn(res[j], val[o[i + 1]]);
    }
}

void work() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), e[i].clear();
    for (int i = 1; i < n; i++) {
        int u = read(), v = read();
        e[u].pb(v), e[v].pb(u);
    }
    for (int i = 1; i <= q; i++) w[i] = read(), r[i] = read(), res[i] = 1e9;
    for (int i = 1; i <= n; i++) work(i);
    for (int i = 1; i <= q; i++) printf("%d%c", res[i], " \n"[i == q]);
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    read(); int t = read();
    while (t--) work();    
    return 0;
}