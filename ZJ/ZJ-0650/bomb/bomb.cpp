#include <bits/stdc++.h>
#define mid (l + r >> 1)
using namespace std;
char buf[1 << 22], *p1 = buf, *p2 = buf;
#define gc() p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 22, stdin), p1 == p2) ? EOF : *p1++
inline void read(int &x) {
    x = 0; char c = gc();
    while('0' > c || c > '9') c = gc();
    while('0' <= c && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = gc();
    }
}
const int N = 2e5 + 5, inf = 0x3f3f3f3f;
int _, T, n, q, a[N], b[N], f[N], g[N], fa[N], up[N], dw[N], dp[N], A, B, mx[N];
int dep[N], mxd, rt, X, Y, ans[4005][2005];
vector<int> G[N], E[N], all;
priority_queue<int> pq;
bool ban[N];
inline void chkmin(int &x, int y) {
    if(x > y) x = y;
}
inline void chkmax(int &x, int y) {
    if(x < y) x = y;
}
inline void dfs(int x, int ff) {
    fa[x] = ff;
    for(int y : G[x]) if(y ^ ff) {
        dfs(y, x);
    }
}
inline void dfs1(int x, int ff) {
    vector<int> vc;
    mx[x] = 0;
    for(int y : G[x]) if(y ^ ff) {
        dfs1(y, x);
        vc.emplace_back(dp[y]);
        mx[x] = max(mx[x], mx[y]);
    }
    while(vc.size() < 2) vc.emplace_back(0);
    sort(vc.begin(), vc.end()); reverse(vc.begin(), vc.end());
    dp[x] = min(1ll * a[x] + vc[0] + vc[1], 1ll * b[x]);
    mx[x] = max(mx[x], dp[x]);
}
inline void work(int x, int ff, int &val) {
    val = inf;
    // cerr << "work " << x << ' ' << ff << ' ' << val << '\n';
    auto dfs2 = [&](auto &&sf, int x, int ff, int vfa, int mfa) -> void {
        vector<int> vc = {vfa}, Vec = {mfa};
        for(int y : G[x]) if(y ^ ff) vc.emplace_back(dp[y]), Vec.emplace_back(mx[y]);
        while(vc.size() < 3) vc.emplace_back(0);
        while(Vec.size() < 2) Vec.emplace_back(0);
        sort(vc.begin(), vc.end()); reverse(vc.begin(), vc.end());
        sort(Vec.begin(), Vec.end()); reverse(Vec.begin(), Vec.end());
        int ndp = min(1ll * a[x] + vc[0] + vc[1], 1ll * b[x]);
        val = min(val, max(ndp, Vec[0]));
        for(int y : G[x]) if(y ^ ff) {
            int u = vc[0], v = vc[1], m = Vec[0];
            if(dp[y] == u) u = vc[2];
            else if(dp[y] == v) v = vc[2];
            if(mx[y] == m) m = Vec[1];
            ndp = min(1ll * a[x] + u + v, 1ll * b[x]);
            m = max(m, ndp);
            sf(sf, y, x, ndp, m);
        }
    };
    dfs1(x, ff), dfs2(dfs2, x, ff, 0, 0);
    all.emplace_back(val);
    // cerr << "work " << x << ' ' << ff << ' ' << val << '\n';
}
inline void dfs3(int x, int ff) {
    dep[x] = dep[ff] + 1;
    if(dep[x] > mxd) mxd = dep[x], rt = x;
    for(int y : E[x]) if(y ^ ff) dfs3(y, x);
}
inline void dfs4(int x, int ff) {
    dp[x] = 0;
    vector<int> nw;
    for(int y : E[x]) if(y ^ ff) {
        dfs4(y, x), X += 2;
        nw.emplace_back(dp[y] + 1);
    }
    sort(nw.begin(), nw.end());
    if(nw.empty()) return ;
    int siz = nw.size();
    for(int i = 0; i + 1 < siz; i++) {
        pq.emplace(nw[i]);
        // cerr << "ins " << nw[i] << '\n';
    }
    dp[x] = nw.back();
}
inline void chk(int tar) {
    // cerr << "chk " << tar << '\n';
    int u = -1;
    bool flg = false;
    auto dfs0 = [&](auto &&sf, int x, int ff) -> void {
        int badc = 0, o = -1;
        for(int y : G[x]) if(y ^ ff) {
            if(dw[y] > tar) {
                badc++;
                if(up[y] <= tar) o = y;
            }
        }
        if(badc == 0) {flg = true; return ;}
        // if(sons.size() >= 2) assert(false);
        if(o == -1) {u = x; return ;}
        sf(sf, o, x);
    };
    dfs0(dfs0, 1, 0);
    if(flg || u == -1) {chkmin(ans[0][0], tar); return ;}
    for(int i = 1; i <= n; i++) E[i].clear();
    // vector<int> rts;
    auto dfs1 = [&](auto &&sf, int x, int ff) -> void {
        // rts.emplace_back(x);
        for(int y : G[x]) if(y ^ ff) {
            if(dw[y] <= tar) continue ;
            E[x].emplace_back(y), E[y].emplace_back(x);
            sf(sf, y, x);
        }  
    };
    dfs1(dfs1, u, fa[u]);
    mxd = 0, dfs3(u, 0);
    X = Y = 0; while(!pq.empty()) pq.pop();
    dfs4(rt, 0);
    X -= dp[rt], Y = 0;
    chkmin(ans[X][Y], tar);
    while(!pq.empty()) {X -= pq.top(); pq.pop(), Y++, chkmin(ans[X][Y], tar);}
}
inline void Solve() {
    for(int i = 0; i <= n << 1; i++) for(int j = 0; j <= n; j++) ans[i][j] = inf;
    for(int x : all) chk(x);
    for(int i = 0; i <= n * 2; i++) for(int j = 0; j <= n; j++) {
        if(i) chkmin(ans[i][j], ans[i - 1][j]);
        if(j) chkmin(ans[i][j], ans[i][j - 1]);
    }
    for(int i = 0, l, r; i < q; i++) {
        read(A), read(B);
        // cerr << A << ' ' << B << '\n';
        A = min(A, n * 2), B = min(B, n);
        printf("%d ", ans[A][B]);
    }
    puts("");
}
inline bool check(int tar) {
    // cerr << "chk " << tar << '\n';
    int u = -1;
    bool flg = false;
    auto dfs0 = [&](auto &&sf, int x, int ff) -> void {
        int badc = 0, o = -1;
        for(int y : G[x]) if(y ^ ff) {
            if(dw[y] > tar) {
                badc++;
                if(up[y] <= tar) o = y;
            }
        }
        if(badc == 0) {flg = true; return ;}
        // if(sons.size() >= 2) assert(false);
        if(o == -1) {u = x; return ;}
        sf(sf, o, x);
    };
    dfs0(dfs0, 1, 0);
    if(flg || u == -1) return true;
    for(int i = 1; i <= n; i++) E[i].clear();
    // vector<int> rts;
    auto dfs1 = [&](auto &&sf, int x, int ff) -> void {
        // rts.emplace_back(x);
        for(int y : G[x]) if(y ^ ff) {
            if(dw[y] <= tar) continue ;
            E[x].emplace_back(y), E[y].emplace_back(x);
            sf(sf, y, x);
        }  
    };
    dfs1(dfs1, u, fa[u]);
    // for(int x : rts) cerr << x << ' ';cerr << '\n';
    // cerr << u << '\n';
    // for(int u : rts) {
        mxd = 0, dfs3(u, 0);
        // rt = u;
        X = Y = 0; while(!pq.empty()) pq.pop();
        dfs4(rt, 0);
        X -= dp[rt], Y = B;
        while(!pq.empty() && Y > 0) {X -= pq.top(); pq.pop(), Y--;}
        // cerr << X << ' ' << Y << '\n';
        if(X <= A) return true;
    // }   
    return false;
}
inline void SOLVE() {
    for(int i = 0, l, r; i < q; i++) {
        read(A), read(B);
        // cerr << A << ' ' << B << '\n';
        l = 0, r = all.size() - 1;
        while(l < r) {
            if(check(all[mid])) r = mid;
            else l = mid + 1;
        }
        printf("%d ", all[l]);
    }
    puts("");
}
inline void solve() {
    read(n), read(q);
    for(int i = 1; i <= n; i++) read(a[i]), read(b[i]);
    for(int i = 1, x, y; i < n; i++) {
        read(x), read(y);
        G[x].emplace_back(y), G[y].emplace_back(x);
    }
    int mx = *max_element(b + 1, b + n + 1);
    dfs(1, 0);
    // work(fa[7], 7, up[7]), exit(0);
    for(int i = 1; i <= n; i++) {
        work(i, fa[i], dw[i]);
        if(i > 1) work(fa[i], i, up[i]);
        // cerr << i << ' ' << up[i] << ' ' << dw[i] << '\n';
    }
    all.emplace_back(0);
    sort(all.begin(), all.end());
    all.erase(unique(all.begin(), all.end()), all.end());
    // cerr << n << '\n';
    if(n <= 2000) Solve();
    else SOLVE();
}
inline void clr() {
    for(int i = 1; i <= n; i++) {
        up[i] = dw[i] = 0;
        G[i].clear();
    }
    all.clear();
}
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    read(_), read(T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}