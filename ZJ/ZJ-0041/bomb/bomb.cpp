#include <bits/stdc++.h>
using namespace std; bool ZJ0041_mem_bg;
int c, t;
int n, q;
int a[200010], b[200010];
vector<int> e[200010];
namespace S1 {
    namespace cal__help {
        vector<int> pts;
        bool vs[510];
        int f[510];
        void dfs(int u, int fa){
            vs[u] = 1; f[u] = fa;
            pts.emplace_back(u);
            for (int v : e[u])if (v ^ fa)dfs(v, u);
        }
        int w[510], mx;
        void dfs2(int u, int fa){
            int mx1 = 0, mx2 = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                dfs2(v, u);
                if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx2 = w[v];
            }
            w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
            mx = max(mx, w[u]);
        }
    }
    constexpr int inf = 1e9+10;
    int cal(int u, int v){ // pick u-, ign v-
        // clog << u << "/" << v << ":" << endl;
        using namespace cal__help;
        pts.clear();
        fill_n(vs + 1, n, 0);
        dfs(u, v);
        int ret = inf;
        for (int u : pts){
            mx = 0;
            dfs2(u, 0);
            // clog << ":" << u << "=" << mx << endl;
            // for (int v : pts)clog << v << ":" << w[v] << endl;
            ret = min(ret, mx);
        }
        return ret;
    }
    // int f[2010];
    // int wl[2010];
    // void dfs(int u, int fa){
    //     f[u] = fa;
    //     vector<int> V;
    //     for (int v : e[u])if (v ^ fa)dfs(v, u), V.emplace_back(wl[v]);
    //     if (V.empty()){
    //         wl[u] = min(a[u], b[u]);
    //     } else if (V.size() == 1){
    //         wl[u] = min(a[u] + V[0], b[u]);
    //     } else {
    //         iter_swap(V.begin(), max_element(V.begin(), V.end()));
    //         iter_swap(V.begin() + 1, max_element(V.begin() + 1, V.end()));
    //         wl[u] = min(min(a[u] + V[0], b[u]) + V[0], b[u]);
    //     }
    // }
    int mxw[100][100]; // mxw[u][v] : pick u-, ign v-
    // void dfs2(int u, int fa, int mx){
    //     clog << fa << "/" << u << "=" << mx << endl;
    //     mxw[fa][u] = min(mxw[fa][u], mx);
    //     vector<int> E = e[u];
    //     if (fa)E.erase(find(E.begin(), E.end(), fa));
    //     int ch = E.size();
    //     vector<int> pwmx(ch), swmx(ch);
    //     for (int i = 0, mx = 0; i < ch; ++i)pwmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     for (int i = ch - 1, mx = 0; ~i; --i)swmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     int mx1 = 0, mx2 = 0, mx3 = 0;
    //     for (int v : E){
    //         int w = wl[v];
    //         if (w >= mx1)mx3 = mx2, mx2 = mx1, mx1 = w;
    //         else if (w >= mx2)mx3 = mx2, mx2 = w;
    //         else if (w >= mx3)mx3 = w;
    //     }
    //     for (int i = 0; i < ch; ++i){
    //         int v = E[i];
    //         auto Cl = [&](int x, int y){
    //             return min(min(x + y, b[u]) + a[u], b[u]);
    //         };
    //         int crw = wl[v] == mx1? Cl(mx2, mx3) : wl[v] == mx2? Cl(mx1, mx3) : Cl(mx1 ,mx2);
    //         // clog << u << "->" << v << ":" << mx << "," << pwmx[i] << "," << swmx[i] << "," << crw << endl;
    //         dfs2(v, u, max({mx, pwmx[i], swmx[i], crw}));
    //     }
    // }
    vector<int> pts;
    int ln[2010], ed[2010], tp[2010], fff[2010];
    void dfs(int u, int fa, int lm){
        pts.emplace_back(u);
        ln[u] = 1; ed[u] = u; fff[u] = fa;
        for (int v : e[u])if (v ^ fa)
            if (mxw[v][u] > lm)dfs(v, u, lm), ln[v] >= ln[u] && (ln[u] = ln[v] + 1, ed[u] = v);
        tp[ed[u]] = u;
    }
    void dfs222(int u, int top, int lm){
        tp[u] = top;
        if (ed[u] != u)dfs222(ed[u], top, lm);
        for (int v : e[u])if (v ^ fff[u])
            if (mxw[v][u] > lm)if (v ^ ed[u])dfs222(v, v, lm);
    }
    
    bool ok(int mxv, int w, int r){
        // clog << "?" << "<=" << mxv << "," << "mv=" << w << ",jp=" << r << endl;
        for (int u = 1; u <= n; ++u){
            // clog << u << ":" << endl;
            pts.clear();
            dfs(u, 0, mxv);
            dfs222(u, u, mxv);
            // for (int u : pts)clog << u << ","; clog << endl;
            vector<int> L;
            for (int u : pts)if (tp[u] == u)
                L.emplace_back(ln[u]);
            sort(L.begin(), L.end(), greater<>{});
            // for (int x : L)clog << x << ","; clog << endl;
            int ctw = 2 * (pts.size() - 1) + 1;
            for (int i = 0, _ = min<int>(L.size(), r + 1); i < _; ++i)ctw -= L[i];
            // clog << "=" << ctw << endl;
            if (ctw <= w)return 1;
        }
        return 0;
    }
    void sol1(){
        for (int i = 1; i <= n; ++i)
            for (int j : e[i])mxw[i][j] = cal(i, j);
        // for (int i = 1; i <= n; ++i){
        //     dfs(i, 0);
        //     dfs2(i, 0, 0);
        // }
        // for (int i = 1; i <= n; ++i){
        //     for (int v : e[i]){
        //         clog << i << "/" << v << ":" << mxw[i][v] << endl;
        //     }
        // }
        while (q--){
            int w, r;
            cin >> w >> r;
            int L = 0, R = inf, rs = -1;
            while (L <= R){
                int M = L + R >> 1;
                if (ok(M, w, r))rs = M, R = M - 1;
                else L = M + 1;
            }
            cout << rs << " ";
        }
        cout << "\n";
    }
}
namespace S2 {
    namespace cal__help {
        vector<int> pts;
        bool vs[510];
        int f[510];
        void dfs(int u, int fa){
            vs[u] = 1; f[u] = fa;
            pts.emplace_back(u);
            for (int v : e[u])if (v ^ fa)dfs(v, u);
        }
        int w[510], mx;
        void dfs2(int u, int fa){
            int mx1 = 0, mx2 = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                dfs2(v, u);
                if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx2 = w[v];
            }
            w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
            mx = max(mx, w[u]);
        }
    }
    constexpr int inf = 1e9+10;
    int cal(int u, int v){ // pick u-, ign v-
        // clog << u << "/" << v << ":" << endl;
        using namespace cal__help;
        pts.clear();
        fill_n(vs + 1, n, 0);
        dfs(u, v);
        int ret = inf;
        for (int u : pts){
            mx = 0;
            dfs2(u, 0);
            // clog << ":" << u << "=" << mx << endl;
            // for (int v : pts)clog << v << ":" << w[v] << endl;
            ret = min(ret, mx);
        }
        return ret;
    }
    // int f[2010];
    // int wl[2010];
    // void dfs(int u, int fa){
    //     f[u] = fa;
    //     vector<int> V;
    //     for (int v : e[u])if (v ^ fa)dfs(v, u), V.emplace_back(wl[v]);
    //     if (V.empty()){
    //         wl[u] = min(a[u], b[u]);
    //     } else if (V.size() == 1){
    //         wl[u] = min(a[u] + V[0], b[u]);
    //     } else {
    //         iter_swap(V.begin(), max_element(V.begin(), V.end()));
    //         iter_swap(V.begin() + 1, max_element(V.begin() + 1, V.end()));
    //         wl[u] = min(min(a[u] + V[0], b[u]) + V[0], b[u]);
    //     }
    // }
    int mxw[510][510]; // mxw[u][v] : pick u-, ign v-
    // void dfs2(int u, int fa, int mx){
    //     mxw[fa][u] = mx;
    //     vector<int> E = e[u];
    //     if (fa)E.erase(find(E.begin(), E.end(), fa));
    //     int ch = E.size();
    //     vector<int> pwmx(ch), swmx(ch);
    //     for (int i = 0, mx = 0; i < ch; ++i)pwmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     for (int i = ch - 1, mx = 0; ~i; --i)swmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     int mx1 = 0, mx2 = 0, mx3 = 0;
    //     for (int v : E){
    //         int w = wl[v];
    //         if (w >= mx1)mx3 = mx2, mx2 = mx1, mx1 = w;
    //         else if (w >= mx2)mx3 = mx2, mx2 = w;
    //         else if (w >= mx3)mx3 = w;
    //     }
    //     for (int i = 0; i < ch; ++i){
    //         int v = E[i];
    //         auto Cl = [&](int x, int y){
    //             return min(min(x + y, b[u]) + a[u], b[u]);
    //         };
    //         int crw = wl[v] == mx1? Cl(mx2, mx3) : wl[v] == mx2? Cl(mx1, mx3) : Cl(mx1 ,mx2);
    //         dfs2(v, u, max({mx, pwmx[i], swmx[i], crw}));
    //     }
    // }
    // constexpr int inf = 1e9+10;
    // vector<int> pts;
    // int ln[2010], ed[2010], tp[2010];
    // void dfs(int u, int fa, int lm){
    //     pts.emplace_back(u);
    //     ln[u] = 1; ed[u] = u;
    //     for (int v : e[u])if (v ^ fa)
    //         if (mxw[v][u] > lm)dfs(v, u, lm), ln[v] >= ln[u] && (ln[u] = ln[v] + 1, ed[u] = v);
    //     tp[ed[u]] = u;
    // }
    // bool ok(int mxv, int w, int r){
    //     for (int u = 1; u <= n; ++u){
    //         pts.clear();
    //         dfs(u, 0, mxv);
    //         vector<int> L;
    //         for (int u : pts)if (tp[u] == u)
    //             L.emplace_back(ln[u]);
    //         sort(L.begin(), L.end(), greater<>{});
    //         int ctw = 2 * (pts.size() - 1) + 1;
    //         for (int i = 0, _ = min<int>(L.size(), r + 1); i < _; ++i)ctw -= L[i];
    //         if (ctw <= w)return 1;
    //     }
    //     return 0;
    // }

    int w[510], r[510];
    int rs[510];
    bool rem[510];

    pair<int, int> fdfr(int u, int fa){
        int ds = 0, nd = u;
        for (int v : e[u])if (v ^ fa && rem[v]){
            auto rs = fdfr(v, u);
            if (rs.first >= ds)ds = rs.first + 1, nd = rs.second;
        }
        return {ds, nd};
    }

    vector<int> pts;
    int ln[2010], ed[2010], tp[2010], fff[2010];
    void dfslg(int u, int fa){
        pts.emplace_back(u); fff[u] = fa;
        ln[u] = 1; ed[u] = u; tp[u] = u;
        for (int v : e[u])
            if (v ^ fa && rem[v]){
                dfslg(v, u);
                if (ln[v] >= ln[u])ln[u] = ln[v] + 1, ed[u] = v;
            }
    }

    void dfslg2(int u, int top){
        tp[u] = top;
        if (ed[u] != u)dfslg2(ed[u], top);
        for (int v : e[u])if (v ^ fff[u] && rem[v] && v != ed[u])dfslg2(v, v);
    }

    void sol2(){
        for (int i = 1; i <= n; ++i)
            for (int j : e[i])mxw[i][j] = cal(i, j);
        // for (int i = 1; i <= n; ++i){
        //     dfs(i, 0);
        //     dfs2(i, 0, 0);
        // }
        for (int i = 1; i <= q; ++i){
            cin >> w[i] >> r[i];
            rs[i] = inf;
        }
        vector<int> Wts;
        Wts.emplace_back(0);
        for (int i = 1; i <= n; ++i)for (int j : e[i])Wts.emplace_back(mxw[i][j]);
        sort(Wts.begin(), Wts.end());
        Wts.erase(unique(Wts.begin(), Wts.end()), Wts.end());
        for (int ww : Wts){
            // clog << ww << ":---" << endl;
            fill_n(rem + 1, n, 1);
            {
                queue<int> Q;
                static int dg[510];
                for (int i = 1; i <= n; ++i)dg[i] = e[i].size();
                for (int i = 1; i <= n; ++i)if (dg[i] == 1)Q.emplace(i);
                while (!Q.empty()){
                    int u = Q.front(); Q.pop();
                    for (int v : e[u])if (rem[v]){
                        if (mxw[u][v] <= ww){
                            rem[u] = 0;
                            --dg[v];
                            if (dg[v] == 1)Q.emplace(v);
                        }
                        break;
                    }
                }
            }
            int tg = 0;
            for (int i = 1; i <= n; ++i)if (rem[i])tg = i;
            if (!tg){
                for (int i = 1; i <= q; ++i)rs[i] = min(rs[i], ww);
                break;
            }
            // for (int i = 1; i <= n; ++i){
            //     if (rem[i])clog << i << ",";
            // } clog << endl;
            auto rrs = fdfr(tg, 0); int p = rrs.second;
            //rrs = fdfr(p, 0); int d = rrs.first, q = rrs.second;
            // p-q : dia
            // clog << p << "~" << q << "=" << d << endl;
            pts.clear();
            dfslg(p, 0);
            dfslg2(p, p);
            vector<int> L;
            for (int u : pts)if (tp[u] == u)
                L.emplace_back(ln[u]);
            sort(L.begin(), L.end(), greater<>{});
            // clog << "pts=";for (int u : pts)clog << u << ","; clog << endl;
            // for (int u : pts)clog << tp[u] << "->" << u << "->" << ed[u] << endl;
            // clog << "lens=";for (int x : L)clog << x << ","; clog << endl;
            int bctw = 2 * (pts.size() - 1) + 1;
            int ll = L.size();
            for (int i = 1; i < ll; ++i)L[i] += L[i - 1];
            for (int i = 1; i <= ::q; ++i){
                int ctw = bctw - L[min(ll, r[i] + 1) - 1];
                // clog << i << ":" << r[i] << "->" << ctw << "<->" << w[i] << endl;
                if (ctw <= w[i])rs[i] = min(rs[i], ww);
            }
        }
        for (int i = 1; i <= q; ++i)cout << rs[i] << " ";
        cout << "\n";
    }
}
namespace S3 {
    // namespace cal__help {
    //     vector<int> pts;
    //     bool vs[2010];
    //     int f[2010];
    //     void dfs(int u, int fa){
    //         vs[u] = 1; f[u] = fa;
    //         pts.emplace_back(u);
    //         for (int v : e[u])if (v ^ fa)dfs(v, u);
    //     }
    //     int w[2010], mx;
    //     void dfs2(int u, int fa){
    //         int mx1 = 0, mx2 = 0;
    //         for (int v : e[u])if (v ^ fa && vs[v]){
    //             dfs2(v, u);
    //             if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
    //             else if (w[v] > mx2)mx2 = w[v];
    //         }
    //         w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
    //         mx = max(mx, w[u]);
    //     }
    // }
    // constexpr int inf = 1e9+10;
    // int cal(int u, int v){ // pick u-, ign v-
    //     // clog << u << "/" << v << ":" << endl;
    //     using namespace cal__help;
    //     pts.clear();
    //     fill_n(vs + 1, n, 0);
    //     dfs(u, v);
    //     int ret = inf;
    //     for (int u : pts){
    //         mx = 0;
    //         dfs2(u, 0);
    //         // clog << ":" << u << "=" << mx << endl;
    //         // for (int v : pts)clog << v << ":" << w[v] << endl;
    //         ret = min(ret, mx);
    //     }
    //     return ret;
    // }
    namespace cal__help {
        vector<int> pts;
        bool vs[2010];
        int f[2010];
        void dfs(int u, int fa){
            vs[u] = 1; f[u] = fa;
            pts.emplace_back(u);
            for (int v : e[u])if (v ^ fa)dfs(v, u);
        }
        int w[2010], mx[2010];
        void dfs2(int u, int fa){
            int mx1 = 0, mx2 = 0;
            mx[u] = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                dfs2(v, u);
                if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx2 = w[v];
                mx[u] = max(mx[u], mx[v]);
            }
            w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
            mx[u] = max(mx[u], w[u]);
        }
        int ret;
        inline void eval(int u, int fa, int wo, int mxo){
            int mx1 = wo, mx2 = 0, mx3 = 0;
            vector<int> E;
            int mxs = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                E.emplace_back(v);
                if (w[v] > mx1)mx3 = mx2, mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx3 = mx2, mx2 = w[v];
                else if (w[v] > mx3)mx3 = w[v];
                mxs = max(mxs, mx[v]);
            }
            auto Cl = [&](int x, int y){
                return min(min(x + y, b[u]) + a[u], b[u]);
            };
            int wu = Cl(mx1, mx2);
            ret = min(ret, max({mxo, mxs, wu}));
            const int N = E.size();
            vector<int> smx(N);
            for (int i = N - 1, mxs = 0; ~i; --i)smx[i] = mxs, mxs = max(mxs, mx[E[i]]);
            for (int i = 0, pmx = 0; i < N; ++i){
                int v = E[i];
                int wu = mx1 == w[v]? Cl(mx2, mx3) : mx2 == w[v]? Cl(mx1, mx3) : Cl(mx1, mx2);
                eval(v, u, wu, max({mxo, wu, pmx, smx[i]})); pmx = max(pmx, mx[v]);
            }
        }
    }
    constexpr int inf = 1e9+10;
    int cal(int u, int v){ // pick u-, ign v-
        // clog << u << "/" << v << ":" << endl;
        using namespace cal__help;
        pts.clear();
        fill_n(vs + 1, n, 0);
        dfs(u, v);
        dfs2(u, v);
        ret = inf;
        eval(u, v, 0, 0);
        return ret;
    }
    // int f[2010];
    // int wl[2010];
    // void dfs(int u, int fa){
    //     f[u] = fa;
    //     vector<int> V;
    //     for (int v : e[u])if (v ^ fa)dfs(v, u), V.emplace_back(wl[v]);
    //     if (V.empty()){
    //         wl[u] = min(a[u], b[u]);
    //     } else if (V.size() == 1){
    //         wl[u] = min(a[u] + V[0], b[u]);
    //     } else {
    //         iter_swap(V.begin(), max_element(V.begin(), V.end()));
    //         iter_swap(V.begin() + 1, max_element(V.begin() + 1, V.end()));
    //         wl[u] = min(min(a[u] + V[0], b[u]) + V[0], b[u]);
    //     }
    // }
    int mxw[2010][2010]; // mxw[u][v] : pick u-, ign v-
    // void dfs2(int u, int fa, int mx){
    //     mxw[fa][u] = mx;
    //     vector<int> E = e[u];
    //     if (fa)E.erase(find(E.begin(), E.end(), fa));
    //     int ch = E.size();
    //     vector<int> pwmx(ch), swmx(ch);
    //     for (int i = 0, mx = 0; i < ch; ++i)pwmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     for (int i = ch - 1, mx = 0; ~i; --i)swmx[i] = mx, mx = max(mx, wl[E[i]]);
    //     int mx1 = 0, mx2 = 0, mx3 = 0;
    //     for (int v : E){
    //         int w = wl[v];
    //         if (w >= mx1)mx3 = mx2, mx2 = mx1, mx1 = w;
    //         else if (w >= mx2)mx3 = mx2, mx2 = w;
    //         else if (w >= mx3)mx3 = w;
    //     }
    //     for (int i = 0; i < ch; ++i){
    //         int v = E[i];
    //         auto Cl = [&](int x, int y){
    //             return min(min(x + y, b[u]) + a[u], b[u]);
    //         };
    //         int crw = wl[v] == mx1? Cl(mx2, mx3) : wl[v] == mx2? Cl(mx1, mx3) : Cl(mx1 ,mx2);
    //         dfs2(v, u, max({mx, pwmx[i], swmx[i], crw}));
    //     }
    // }
    // constexpr int inf = 1e9+10;
    // vector<int> pts;
    // int ln[2010], ed[2010], tp[2010];
    // void dfs(int u, int fa, int lm){
    //     pts.emplace_back(u);
    //     ln[u] = 1; ed[u] = u;
    //     for (int v : e[u])if (v ^ fa)
    //         if (mxw[v][u] > lm)dfs(v, u, lm), ln[v] >= ln[u] && (ln[u] = ln[v] + 1, ed[u] = v);
    //     tp[ed[u]] = u;
    // }
    // bool ok(int mxv, int w, int r){
    //     for (int u = 1; u <= n; ++u){
    //         pts.clear();
    //         dfs(u, 0, mxv);
    //         vector<int> L;
    //         for (int u : pts)if (tp[u] == u)
    //             L.emplace_back(ln[u]);
    //         sort(L.begin(), L.end(), greater<>{});
    //         int ctw = 2 * (pts.size() - 1) + 1;
    //         for (int i = 0, _ = min<int>(L.size(), r + 1); i < _; ++i)ctw -= L[i];
    //         if (ctw <= w)return 1;
    //     }
    //     return 0;
    // }

    int w[2010], r[2010];
    int rs[2010];
    bool rem[2010];

    pair<int, int> fdfr(int u, int fa){
        int ds = 0, nd = u;
        for (int v : e[u])if (v ^ fa && rem[v]){
            auto rs = fdfr(v, u);
            if (rs.first >= ds)ds = rs.first + 1, nd = rs.second;
        }
        return {ds, nd};
    }

    vector<int> pts;
    int ln[2010], ed[2010], tp[2010], fff[2010];
    void dfslg(int u, int fa){
        pts.emplace_back(u); fff[u] = fa;
        ln[u] = 1; ed[u] = u; tp[u] = u;
        for (int v : e[u])
            if (v ^ fa && rem[v]){
                dfslg(v, u);
                if (ln[v] >= ln[u])ln[u] = ln[v] + 1, ed[u] = v;
            }
    }

    void dfslg2(int u, int top){
        tp[u] = top;
        if (ed[u] != u)dfslg2(ed[u], top);
        for (int v : e[u])if (v ^ fff[u] && rem[v] && v != ed[u])dfslg2(v, v);
    }

    void sol3(){
        for (int i = 1; i <= n; ++i)
            for (int j : e[i])mxw[i][j] = cal(i, j);
        // for (int i = 1; i <= n; ++i){
        //     dfs(i, 0);
        //     dfs2(i, 0, 0);
        // }
        for (int i = 1; i <= q; ++i){
            cin >> w[i] >> r[i];
            rs[i] = inf;
        }
        vector<int> Wts;
        Wts.emplace_back(0);
        for (int i = 1; i <= n; ++i)for (int j : e[i])Wts.emplace_back(mxw[i][j]);
        sort(Wts.begin(), Wts.end());
        Wts.erase(unique(Wts.begin(), Wts.end()), Wts.end());
        for (int ww : Wts){
            // clog << ww << ":---" << endl;
            fill_n(rem + 1, n, 1);
            {
                queue<int> Q;
                static int dg[2010];
                for (int i = 1; i <= n; ++i)dg[i] = e[i].size();
                for (int i = 1; i <= n; ++i)if (dg[i] == 1)Q.emplace(i);
                while (!Q.empty()){
                    int u = Q.front(); Q.pop();
                    for (int v : e[u])if (rem[v]){
                        if (mxw[u][v] <= ww){
                            rem[u] = 0;
                            --dg[v];
                            if (dg[v] == 1)Q.emplace(v);
                        }
                        break;
                    }
                }
            }
            int tg = 0;
            for (int i = 1; i <= n; ++i)if (rem[i])tg = i;
            if (!tg){
                for (int i = 1; i <= q; ++i)rs[i] = min(rs[i], ww);
                break;
            }
            // for (int i = 1; i <= n; ++i){
            //     if (rem[i])clog << i << ",";
            // } clog << endl;
            auto rrs = fdfr(tg, 0); int p = rrs.second;
            //rrs = fdfr(p, 0); int d = rrs.first, q = rrs.second;
            // p-q : dia
            // clog << p << "~" << q << "=" << d << endl;
            pts.clear();
            dfslg(p, 0);
            dfslg2(p, p);
            vector<int> L;
            for (int u : pts)if (tp[u] == u)
                L.emplace_back(ln[u]);
            sort(L.begin(), L.end(), greater<>{});
            // clog << "pts=";for (int u : pts)clog << u << ","; clog << endl;
            // for (int u : pts)clog << tp[u] << "->" << u << "->" << ed[u] << endl;
            // clog << "lens=";for (int x : L)clog << x << ","; clog << endl;
            int bctw = 2 * (pts.size() - 1) + 1;
            int ll = L.size();
            for (int i = 1; i < ll; ++i)L[i] += L[i - 1];
            for (int i = 1; i <= ::q; ++i){
                int ctw = bctw - L[min(ll, r[i] + 1) - 1];
                // clog << i << ":" << r[i] << "->" << ctw << "<->" << w[i] << endl;
                if (ctw <= w[i])rs[i] = min(rs[i], ww);
            }
        }
        for (int i = 1; i <= q; ++i)cout << rs[i] << " ";
        cout << "\n";
    }
}
namespace S4 {
    // namespace cal__help {
    //     vector<int> pts;
    //     bool vs[2010];
    //     int f[2010];
    //     void dfs(int u, int fa){
    //         vs[u] = 1; f[u] = fa;
    //         pts.emplace_back(u);
    //         for (int v : e[u])if (v ^ fa)dfs(v, u);
    //     }
    //     int w[2010], mx;
    //     void dfs2(int u, int fa){
    //         int mx1 = 0, mx2 = 0;
    //         for (int v : e[u])if (v ^ fa && vs[v]){
    //             dfs2(v, u);
    //             if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
    //             else if (w[v] > mx2)mx2 = w[v];
    //         }
    //         w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
    //         mx = max(mx, w[u]);
    //     }
    // }
    // constexpr int inf = 1e9+10;
    // int cal(int u, int v){ // pick u-, ign v-
    //     // clog << u << "/" << v << ":" << endl;
    //     using namespace cal__help;
    //     pts.clear();
    //     fill_n(vs + 1, n, 0);
    //     dfs(u, v);
    //     int ret = inf;
    //     for (int u : pts){
    //         mx = 0;
    //         dfs2(u, 0);
    //         // clog << ":" << u << "=" << mx << endl;
    //         // for (int v : pts)clog << v << ":" << w[v] << endl;
    //         ret = min(ret, mx);
    //     }
    //     return ret;
    // }
    namespace cal__help {
        vector<int> pts;
        bool vs[2010];
        int f[2010];
        void dfs(int u, int fa){
            vs[u] = 1; f[u] = fa;
            pts.emplace_back(u);
            for (int v : e[u])if (v ^ fa)dfs(v, u);
        }
        int w[2010], mx[2010];
        void dfs2(int u, int fa){
            int mx1 = 0, mx2 = 0;
            mx[u] = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                dfs2(v, u);
                if (w[v] > mx1)mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx2 = w[v];
                mx[u] = max(mx[u], mx[v]);
            }
            w[u] = min(min(mx1 + mx2, b[u]) + a[u], b[u]);
            mx[u] = max(mx[u], w[u]);
        }
        int ret;
        inline void eval(int u, int fa, int wo, int mxo){
            int mx1 = wo, mx2 = 0, mx3 = 0;
            vector<int> E;
            int mxs = 0;
            for (int v : e[u])if (v ^ fa && vs[v]){
                E.emplace_back(v);
                if (w[v] > mx1)mx3 = mx2, mx2 = mx1, mx1 = w[v];
                else if (w[v] > mx2)mx3 = mx2, mx2 = w[v];
                else if (w[v] > mx3)mx3 = w[v];
                mxs = max(mxs, mx[v]);
            }
            auto Cl = [&](int x, int y){
                return min(min(x + y, b[u]) + a[u], b[u]);
            };
            int wu = Cl(mx1, mx2);
            ret = min(ret, max({mxo, mxs, wu}));
            const int N = E.size();
            vector<int> smx(N);
            for (int i = N - 1, mxs = 0; ~i; --i)smx[i] = mxs, mxs = max(mxs, mx[E[i]]);
            for (int i = 0, pmx = 0; i < N; ++i){
                int v = E[i];
                int wu = mx1 == w[v]? Cl(mx2, mx3) : mx2 == w[v]? Cl(mx1, mx3) : Cl(mx1, mx2);
                eval(v, u, wu, max({mxo, wu, pmx, smx[i]})); pmx = max(pmx, mx[v]);
            }
        }
    }
    constexpr int inf = 1e9+10;
    int cal(int u, int v){ // pick u-, ign v-
        // clog << u << "/" << v << ":" << endl;
        using namespace cal__help;
        pts.clear();
        fill_n(vs + 1, n, 0);
        dfs(u, v);
        dfs2(u, v);
        ret = inf;
        eval(u, v, 0, 0);
        return ret;
    }
    int mxw[2010][2010]; // mxw[u][v] : pick u-, ign v-

    int w[1000010], r[1000010];
    int rs[1000010];
    bool rem[2010];

    pair<int, int> fdfr(int u, int fa){
        int ds = 0, nd = u;
        for (int v : e[u])if (v ^ fa && rem[v]){
            auto rs = fdfr(v, u);
            if (rs.first >= ds)ds = rs.first + 1, nd = rs.second;
        }
        return {ds, nd};
    }

    vector<int> pts;
    int ln[2010], ed[2010], tp[2010], fff[2010];
    void dfslg(int u, int fa){
        pts.emplace_back(u); fff[u] = fa;
        ln[u] = 1; ed[u] = u; tp[u] = u;
        for (int v : e[u])
            if (v ^ fa && rem[v]){
                dfslg(v, u);
                if (ln[v] >= ln[u])ln[u] = ln[v] + 1, ed[u] = v;
            }
    }

    void dfslg2(int u, int top){
        tp[u] = top;
        if (ed[u] != u)dfslg2(ed[u], top);
        for (int v : e[u])if (v ^ fff[u] && rem[v] && v != ed[u])dfslg2(v, v);
    }

    vector<pair<int, int> > qr[2010];
    vector<int> sfmn[2010];

    void sol4(){
        for (int i = 1; i <= n; ++i)
            for (int j : e[i])mxw[i][j] = cal(i, j);
        for (int i = 0; i <= n; ++i)qr[i].clear();
        for (int i = 1; i <= q; ++i){
            cin >> w[i] >> r[i];
            r[i] = min(r[i], n);
            qr[r[i]].emplace_back(w[i], i);
            rs[i] = inf;
        }
        for (int i = 0; i <= n; ++i)
            sort(qr[i].begin(), qr[i].end()), sfmn[i].resize(qr[i].size()), fill(sfmn[i].begin(), sfmn[i].end(), inf);
        vector<int> Wts;
        Wts.emplace_back(0);
        for (int i = 1; i <= n; ++i)for (int j : e[i])Wts.emplace_back(mxw[i][j]);
        sort(Wts.begin(), Wts.end());
        Wts.erase(unique(Wts.begin(), Wts.end()), Wts.end());
        for (int ww : Wts){
            fill_n(rem + 1, n, 1);
            {
                queue<int> Q;
                static int dg[2010];
                for (int i = 1; i <= n; ++i)dg[i] = e[i].size();
                for (int i = 1; i <= n; ++i)if (dg[i] == 1)Q.emplace(i);
                while (!Q.empty()){
                    int u = Q.front(); Q.pop();
                    for (int v : e[u])if (rem[v]){
                        if (mxw[u][v] <= ww){
                            rem[u] = 0;
                            --dg[v];
                            if (dg[v] == 1)Q.emplace(v);
                        }
                        break;
                    }
                }
            }
            int tg = 0;
            for (int i = 1; i <= n; ++i)if (rem[i])tg = i;
            if (!tg){
                for (int i = 1; i <= q; ++i)rs[i] = min(rs[i], ww);
                break;
            }
            auto rrs = fdfr(tg, 0); int p = rrs.second;
            pts.clear();
            dfslg(p, 0);
            dfslg2(p, p);
            vector<int> L;
            for (int u : pts)if (tp[u] == u)
                L.emplace_back(ln[u]);
            sort(L.begin(), L.end(), greater<>{});
            int bctw = 2 * (pts.size() - 1) + 1;
            int ll = L.size();
            for (int i = 1; i < ll; ++i)L[i] += L[i - 1];
            for (int r = 0; r <= n; ++r){
                int ctw = bctw - L[min(ll, r + 1) - 1];
                int idx = lower_bound(qr[r].begin(), qr[r].end(), make_pair(ctw, 0), [](const pair<int, int> &a, const pair<int, int> &b){
                    return a.first < b.first;
                }) - qr[r].begin();
                if (idx < qr[r].size())sfmn[r][idx] = min(sfmn[r][idx], ww);
            }
            // for (int i = 1; i <= ::q; ++i){
            //     int ctw = bctw - L[min(ll, r[i] + 1) - 1];
            //     if (ctw <= w[i])rs[i] = min(rs[i], ww);
            // }
        }
        for (int r = 0; r <= n; ++r){
            int mn = inf;
            for (int i = 0, _ = sfmn[r].size(); i < _; ++i){
                mn = min(mn, sfmn[r][i]);
                rs[qr[r][i].second] = min(rs[qr[r][i].second], mn);
            }
        }
        for (int i = 1; i <= q; ++i)cout << rs[i] << " ";
        cout << "\n";
    }
}
int N, Q;
void work(){
    cin >> n >> q;
    for (int i = 1; i <= n; ++i)cin >> a[i] >> b[i];
    for (int i = 1; i <= n; ++i)e[i].clear();
    for (int i = 1, u, v; i < n; ++i){
        cin >> u >> v;
        e[u].emplace_back(v);
        e[v].emplace_back(u);
    }
    N += n, Q += q;
    if (n <= 12 && N <= 24 && Q <= 10)return S1::sol1(); // 1~2, sam1~3  8pts
    if (n <= 500 && N <= 1000 && Q <= 500)return S2::sol2(); // 3~5, sam4         12pts
    if (n <= 2000 && N <= 4000 && Q <= 2000)return S3::sol3(); // 6~8, sam5,6        12pts
    if (n <= 2000 && N <= 4000 && Q <= 1e6)return S4::sol4(); // 9,10, sam7        8pts
    while (q--){
        int w, r;
        cin >> w >> r;
        ;
    }
}
bool ZJ0041_mem_ed;int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    double M_mem_used_MB = fabs(& ZJ0041_mem_ed - & ZJ0041_mem_bg) / 1024 / 1024;
    clog << M_mem_used_MB << "M" << endl;
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--)work();
    return 0;
}
/*
g++ bomb.cpp -o bomb -std=c++14 -O2 -pedantic
time ./bomb <bomb1.in >bomb.out
diff bomb1.ans bomb.out -w
time ./bomb <bomb3.in >bomb.out
diff bomb3.ans bomb.out -w

time ./bomb <bomb4.in >bomb.out
diff bomb4.ans bomb.out -w

time ./bomb <bomb5.in >bomb.out
diff bomb5.ans bomb.out -w
time ./bomb <bomb6.in >bomb.out
diff bomb6.ans bomb.out -w

time ./bomb <bomb7.in >bomb.out
diff bomb7.ans bomb.out -w
*/
