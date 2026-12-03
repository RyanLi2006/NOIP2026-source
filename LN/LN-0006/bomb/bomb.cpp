// wo chang chang zhui yi guo qu
// wo gai dao na li ting liu, wo wen wo zi ji
// Luogu@333145
// AFO kuai le
#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
typedef long long LL;

const int N = 15, M = N << 1;

int h[N], e[M], ne[M], idx;
int n, q;
int a[N], b[N];
int mv, trans;
LL ans = 0x3f3f3f3f3f3f3f3f;
bool defuse[N];
LL power[N];

void add(int a, int b) {
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

void calc(int u) {
    if (u == 0) {
        LL res = 0;
        for (int i = 1; i <= n; i ++ ) res = max(res, power[i]);
    }
    for (int i = 1; i <= n; i ++ ) {
        int res = 0;
        for (int j = h[i]; ~j; j = ne[j]) {
            int k = e[j];
            if (!defuse[k]) res ++ ;
            if (res >= 2) break;
        }
        if (res >= 2) continue;
        int maxn = 0, smax = 0;
        for (int j = h[i]; ~j; j = ne[j]) {
            int k = e[j];
            if (defuse[k]) {
                if (power[k] >= maxn) smax = maxn, maxn = power[k];
                else smax = max(smax, power[k]);
            }
        }
        power[i] = min(a[i] + maxn + smax, b[i]);
        defuse[i] = true;
        calc(u - 1);
        defuse[i] = false;
    }
}

void dfs(int u, int fa, bool defu, bool defu2, int mv, int trans) {
    bool nef = false;
    if (mv) {
        for (int i = h[u]; ~i; i = ne[i]) {
            int j = e[i];
            if (!defu && j == fa) continue;
            if (!defu2 && defuse[j]) continue;
            nef = true;
            if (!defuse[j]) {
                defuse[j] = true;
                dfs(j, u, true, true, mv - 1, trans);
                defuse[j] = false;
            }
            else {
                dfs(j, u, false, true, mv - 1, trans);
            }
        }            
    }

    if (trans) {
        for (int i = 1; i <= n; i ++ ) {
            if (!defuse[i] || i == u) continue;
            bool flag = false;
            for (int j = h[i]; ~j; j = ne[j]) {
                int k = e[j];
                if (!defuse[k]) {
                    flag = true;
                    break;
                }
            }
            if (!flag) continue;
            nef = true;
            dfs(i, 0, false, false, mv, trans - 1);
        }int 
        memset(power, 0, sizeof power);
        int res = n;
        for (int i = 1; i <= n; i ++ ) res -= defuse[i];
        calc(res);
    }  
}

void solve() {
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; i ++ ) scanf("%d%d", &a[i], &b[i]);
    memset(h, -1, sizeof h);
    for (int i = 1; i < n; i ++ ) {
        int u, v;
        scanf("%d%d", &u, &v);
        add(u, v), add(v, u);
    }
    while (q -- ) {
        scanf("%d%d", &mv, &trans);
        for (int i = 1; i <= n; i ++ ) defuse[u] = true, dfs(i, 0, true, false, mv, trans), defuse[u] = false;
        printf("%lld ", ans);
    }
    puts("");
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while (t -- ) {
        solve();
    }
}