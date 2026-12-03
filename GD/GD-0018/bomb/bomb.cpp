#include<bits/stdc++.h>
using namespace std;

#define int long long
#define vec basic_string
const int N = 2e3 + 5, INF = 1e10;
int sid, T, n, q, u, v;
int a[N], b[N];
int f[N][N];
vec<int> to[N];

int dfn[N], df, ed[N], idw[N], vl, vr;
int g[N];
inline void dfs(int u, int from){
    dfn[u] = ++df; idw[df] = u;
    for(auto v : to[u]){
        if(v ^ from){
            dfs(v, u);
        }
    }
    ed[u] = df;
}

int _mx;
inline int dfs2(int u, int from){
    int mx = 0, se = 0; 
    for(auto v : to[u])
        if(v != from && vl <= dfn[v] && dfn[v] <= vr){
            int val = dfs2(v, u);
            if(val >= mx) se = mx, mx = val;
            else se = max(se, val);
        }
    int awa = min(b[u], a[u] + mx + se);
    _mx = max(_mx, awa);
    return awa;
}   
inline void init(int rot){
    df = 0, dfs(rot, 0);
    for(int i = 1; i <= n; ++i){
        f[rot][i] = INF;
        if(i != rot){
            vl = dfn[i], vr = ed[i];
            for(int j = vl; j <= vr; ++j){
                int v = idw[j];
                _mx = 0, _mx = max(_mx, dfs2(v, 0));
                f[rot][i] = min(f[rot][i], _mx);
            }
        }
    }
    // cout << rot << ":\n";
    // for(int i = 1; i <= n; ++i) cout << f[rot][i] << ' '; 
    // cout << '\n';
}

int lim, rot, x, y, sume, d[N], sp[N], sn;
inline void dfs3(int u, int from){
    d[u] = 0; int dmx = 0;
    for(auto v : to[u]){
        if(v == from || f[rot][v] <= lim) continue;
        // cout << u << ' ' << v << endl; 
        sume += 2, dfs3(v, u);
        int ld = d[v] + 1;
        if(!dmx) dmx = ld;
        else{
            if(ld < dmx) sp[++sn] = ld;
            else sp[++sn] = dmx, dmx = ld;
        }
    }
    d[u] = dmx;
}
inline bool chk(int lm, int rt){
    lim = lm, rot = rt;
    sume = sn = 0, dfs3(rot, 0); sp[++sn] = d[rot];
    sort(sp + 1, sp + 1 + sn, [](int A, int B) {return A > B;});
    for(int i = 1; i <= min(y + 1, sn); ++i) sume -= sp[i];
    return sume <= x;
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while(T--){
        int mxb = 0;
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) to[i].clear();
        for(int i = 1; i <= n; ++i) cin >> a[i] >> b[i], mxb = max(mxb, b[i]);
        for(int i = 1; i < n; ++i) cin >> u >> v, to[u] += v, to[v] += u;
        for(int i = 1; i <= n; ++i) init(i);
        // x = 4, y = 2;
        // cout << chk(0, 5);
        // return 0;
        while(q--){
            cin >> x >> y;
            int L = -1, R = mxb, mid;
            while(L + 1 < R){
                mid = L + R >> 1;
                bool ok = false;
                for(int i = 1; i <= n; ++i) if(chk(mid, i)) {ok = true; break;}
                if(ok) R = mid;
                else L = mid;
            } 
            cout << R << ' ';
        }
        cout << '\n';
    }
    return 0;
}