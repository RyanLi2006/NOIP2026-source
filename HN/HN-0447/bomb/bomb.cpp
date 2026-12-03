#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 13;
const int M = 4100;
const int Inf = 0x3f3f3f3f;
int c, t, n, m, q, u, v, tot, cnt, maxx, maxxx, temp, ans, a[N], b[N], stk[N], p[N], bmb[N], g[M];
bool flg, f[N << 1][N][N][M], vis[N], e[N][N];
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        cin >> n >> q;
        m = n << 1;
        for(int i = 0; i < n; i ++) {
            cin >> a[i] >> b[i];
        }
        for(int i = 0; i < n; i ++) {
            for(int j = 0; j < n; j ++) {
                e[i][j] = false;
            }
        }
        for(int i = 1; i < n; i ++) {
            cin >> u >> v;
            --u;
            --v;
            e[u][v] = e[v][u] = true;
        }
        for(int i = 0; i <= m; i ++) {
            for(int j = 0; j <= n; j ++) {
                for(int k = 0; k < n; k ++) {
                    for(int l = 0; l < (1 << n); l ++) {
                        f[i][j][k][l] = false;
                    }
                }
            }
        }
        for(int k = 0; k < n; k ++) {
            f[0][0][k][1 << k] = true;
        }
        for(int i = 0; i <= m; i ++) {
            for(int j = 0; j <= n; j ++) {
                for(int k = 0; k < n; k ++) {
                    for(int l = 0; l < (1 << n); l ++) {
                        if(!f[i][j][k][l]) continue;
                        if(i < m) {
                            for(int o = 0; o < n; o ++) {
                                if(e[k][o]) {
                                    f[i + 1][j][o][l | (1 << o)] = true;
                                }
                            }
                        }
                        if(j < n) {
                            for(int o = 0; o < n; o ++) {
                                if((l >> o) & 1) {
                                    f[i][j + 1][o][l] = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        for(int i = 0; i < (1 << n); i ++) {
            tot = 0;
            g[i] = Inf;
            for(int j = 0; j < n; j ++) {
                if((i >> j) & 1) {
                    stk[++tot] = j;
                }
            }
            if(!tot) {
                g[i] = 0;
                continue;
            }
            for(int j = 1; j <= tot; j ++) {
                p[j] = j;
            }
            do {
                temp = 0;
                for(int j = 0; j < n; j ++) {
                    if((i >> j) & 1) {
                        vis[j] = false;
                    }
                    else {
                        vis[j] = true;
                    }
                    bmb[j] = 0;
                }
                flg = true;
                for(int j = 1, pnt; j <= tot; j ++) {
                    pnt = stk[p[j]];
                    maxx = 0;
                    maxxx = 0;
                    cnt = 0;
                    for(int k = 0; k < n; k ++) {
                        if(!e[pnt][k]) continue;
                        if(vis[k]) {
                            if(bmb[k] >= maxx) {
                                maxxx = maxx;
                                maxx = bmb[k];
                            }
                            else {
                                maxxx = max(maxxx, bmb[k]);
                            }
                        }
                        else {
                            ++cnt;
                        }
                    }
                    if(cnt > 1) {
                        flg = false;
                        break;
                    }
                    bmb[pnt] = min((ll)a[pnt] + maxx + maxxx, (ll)b[pnt]);
                    temp = max(temp, bmb[pnt]);
                    vis[pnt] = true;
                }
                if(flg) {
                    g[i] = min(g[i], temp);
                }
            }while(next_permutation(p + 1, p + tot + 1));
        }
        while(q --) {
            cin >> u >> v;
            u = min(u, m);
            v = min(v, n);
            ans = Inf;
            for(int i = 0; i < (1 << n); i ++) {
                for(int j = 0; j < n; j ++) {
                    if(f[u][v][j][i]) {
                        ans = min(ans, g[((1 << n) - 1) ^ i]);
                    }
                }
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }
    return 0;
}
//clear; g++ bomb.cpp -o bomb -O2 -std=c++14 -static && for i in {1..3}; do echo "TEST $i"; cat < bomb$i.in > bomb.in; time ./bomb; diff bomb$i.ans bomb.out -Z -B; done