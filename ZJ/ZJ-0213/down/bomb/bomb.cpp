#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, f[5025][15][25][25], g[1025], h[1025], x[1025][15], res[25][25], a[15], b[15];
vector<int> G[15];
void calc(int S, int T){
    for (int p = T; p; p &= (p - 1)){
        int i = __lg(p & -p) + 1, mx = 0, smx = 0;
        for (auto u : G[i]){
            if (!(T & (1 << u - 1)) && (S & (1 << u - 1))){
                int val = a[u];
                if (val > mx)
                    smx = mx, mx = val;
                else if (val > smx)
                    smx = val;
            }
        }
        x[T][i] = min(b[i], a[i] + mx + smx);
    //    cerr << T << " " << i << " " << x[T][i] << "\n";
    }
}
void work(){
    memset(res, 0x3f, sizeof res);
    memset(f, 0, sizeof f);
    for (int i = 1; i <= n; i++)
        f[1 << i - 1][i][0][0] = 1;
    for (int S = 0; S < (1 << n); S++){
        for (int i = 0; i <= 2 * n; i++){
            for (int j = 0; j <= 2 * n; j++){
                for (int u = 1; u <= n; u++){
                    if (!f[S][u][i][j])
                        continue;
                    for (auto v : G[u]){
                        f[S | (1 << v - 1)][v][i + 1][j] |= f[S][u][i][j];
                    }
                    for (int T = S; T; T ^= (T & -T))
                        f[S][__lg(T & -T) + 1][i][j + 1] |= f[S][u][i][j];
                }
            }
        }
    }
    for (int S = 0; S < (1 << n); S++){
        for (int T = S; T; T = (T - 1) & S){
            h[T] = LLONG_MAX >> 1;
            calc(S, T);
        }
        h[0] = LLONG_MAX >> 1;
        h[S] = 0;
        for (int T = S; ; T = (T - 1) & S){
        //    if (S == 111 && T == 110)
        //        cerr << x[111][1] << "\n";
            for (int p = T; p; p ^= (p & -p)){
                int i = __lg(p & -p) + 1, cnt = 0;
         //       if (i == 1)
        //            cerr << "qwq\n";
                for (auto v : G[i]){
                    if (T & (1 << v - 1))
                        cnt++;   
                }
                if (cnt <= 1)
                    h[T ^ (p & -p)] = min(h[T ^ (p & -p)], max(h[T], x[T][i]));
            }
            if (!T)
                break;
        }
        g[S] = h[0];
    //    cerr << ">>" << S << " " << g[S] << "\n";
    }
    int U = (1 << n) - 1;
    for (int S = 0; S < (1 << n); S++)
        for (int u = 1; u <= n; u++)
            for (int i = 0; i <= 2 * n; i++)
                for (int j = 0; j <= 2 * n; j++)
                    if (f[S][u][i][j]){
                    //    if (i == 4 && j == 1)
                    //        cout << ">>" << S << "\n";
                        res[i][j] = min(res[i][j], g[U ^ S]);
                    }
//    cerr << "::" << 2 * n << "\n";
    for (int i = 0; i <= 2 * n; i++)    
        for (int j = 0; j <= 2 * n; j++){
            if (i)
                res[i][j] = min(res[i][j], res[i - 1][j]);
            if (j)
                res[i][j] = min(res[i][j], res[i - 1][j]);
        //    cerr << "->" << i << " " << j << " " << res[i][j] << "\n";
        }
}
signed main(){
    freopen("bomb2.in", "r", stdin);
    freopen("bomb2.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
//    cerr << ">>" << c << " " << t << "\n";
    if (c <= 2){
        while (t--){
            cin >> n >> q;
    //        cerr << "::" << n << "\n";
            for (int i = 1; i <= n; i++)
                cin >> a[i] >> b[i];
            for (int i = 1; i < n; i++){
                int u, v;
                cin >> u >> v;
                G[u].emplace_back(v);
                G[v].emplace_back(u);
            }
            work();
            while (q--){
                int w, r;
                cin >> w >> r;
                if (w > 2 * n)
                    w = 2 * n;
                if (r > n)
                    r = n;
                cout << res[w][r] << " ";
            }
            cout << "\n";
        }
    }
   return 0;
}