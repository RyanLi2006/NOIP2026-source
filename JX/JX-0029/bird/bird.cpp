#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define eb emplace_back
#define F(i, a, b) for (int i = a; i < (b); i++)
#define FOR(i, a, b) for (int i = a; i <= (b); i++)
using namespace std;
const ull base = 13331;
const int N = 5002, p = 1e9 + 7, ph = 1e9 + 6;
inline int Pow (int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = (ll)res * a % p;
        a = (ll)a * a % p, b >>= 1;
    }
    return res;
}
bool vis[N];
int tid, T, n, g, ans, l[N], r[N], t[N], a[N], b[N], c[N];
inline bool judge () {
    FOR(i, 1, n) c[i] = a[i];
    FOR(i, 1, n) if (r[t[i]]) {
        FOR(j, l[t[i]], r[t[i]]) c[j] = t[i];
    }
    FOR(i, 1, n) if (c[i] != b[i]) return false;
    int res = 0;
    FOR(i, 1, n) res += b[i];
    ans += Pow(g, res);
    return true;
}
bool dfs2 (int now) {
    if (now == n + 1) return judge();
    for (int i = 1; i <= n; i++) if (!vis[i]) {
        t[now] = i, vis[i] = true;
        bool flag = dfs2(now + 1);
        vis[i] = false;
        if (flag) return true;
    }
    return false;
}
bool dfs1 (int now) {
    if (now == n + 1) {
        return dfs2(1);
    }
    l[now] = now, r[now] = 0;
    bool flag = dfs1(now + 1);
    if (flag) return true;
    for (int i = 1; i <= now; i++) {
        for (int j = now; j <= n; j++) {
            l[now] = i, r[now] = j;
            flag = dfs1(now + 1);
            if (flag) return true;
        }
    }
    l[now] = now, r[now] = 0;
    return false;
}
void dfs (int now) {
    if (now == n + 1) {
        bool flag = dfs1(1);
        return;
    }
    if (!a[now]) b[now] = 0, dfs(now + 1);
    for (int i = 1; i <= n; i++) b[now] = i, dfs(now + 1);
}
int main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &tid, &T);
    while (T--) {
        scanf("%d%d", &n, &g), ans = 0;
        FOR(i, 1, n) scanf("%d", &a[i]), l[i] = i;
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}