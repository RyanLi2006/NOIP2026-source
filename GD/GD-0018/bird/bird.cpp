#include<bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5, mod = 1e9 + 7;
int sid, T, n, p, now, pw[N], ans;
int a[N], b[N];
bool vis[N];

inline void calc(){
    int res = 1;
    for(int i = 1; i <= n; ++i) res = 1ll * res * pw[b[i]] % mod, vis[i] = false;
    // for(int i = 1; i <= n; ++i) cout << b[i] << ' ';
    // cout << endl;
    for(int i = 1; i <= n; ++i){
        if(b[i] != a[i] && !vis[i]){
            vis[i] = true;
            int l = i, r = i, mi = b[i], mx = b[i];
            while(!(l <= mi && mx <= r)){
                int _mi = mi, _mx = mx;
                for(int j = mi; j < l; ++j){
                    if(!b[j]) return ;
                    _mi = min(_mi, b[j]), _mx = max(_mx, b[j]);
                    vis[j] = true;
                }
                for(int j = r + 1; j <= mx; ++j){
                    if(!b[j]) return ;
                    _mi = min(_mi, b[j]), _mx = max(_mx, b[j]);
                    vis[j] = true;
                }  
                l = mi, r = mx, mi = _mi, mx = _mx;
            }
        }
    }
    for(int i = 1; i <= n; ++i)
        if(vis[i] && b[i] < i)
            for(int j = b[i]; j < i; ++j)
                if(vis[j] && b[j] >= i) return ;
    return ans = (ans + res) % mod, void();
}
inline void dfs(int now){
    if(now > n) return calc(), void();
    b[now] = a[now], dfs(now + 1);
    for(int i = 1; i <= n; ++i)
        if(i != a[now]) b[now] = i, dfs(now + 1);
}
inline void baoli(){
    dfs(1);
}

int f[1 << 16], g[1 << 16], cAans[N];
inline void ADD(int &a, int b) {a += b, a >= mod && (a -= mod);}
inline void calc_A(){
    for(int S = 0; S < 1 << n; ++S) f[S] = 0;
    f[0] = 1;
    for(int i = 1; i <= n; ++i){
        for(int j = i; j <= n; ++j)
            for(int S = 0; S < 1 << n; ++S)
                if(!((S >> j - 1) & 1))
                    ADD(f[S | (1 << j - 1)], 1ll * f[S] * pw[i] % mod);
        for(int S = 0; S < 1 << n; ++S){
            if(!f[S]) continue;
            if(!((S >> i - 1) & 1)){
                for(int j = i + 1; j <= n; ++j){
                    if((S >> j - 1) & 1) break;
                    ADD(f[S | (1 << i - 1)], 1ll * f[S] * pw[j] % mod);
                }
            }
        }
    }
    ans = f[(1 << n) - 1];
}

int F[N];
inline void calc_B(){
    int _n = n;
    for(int i = 1; i <= _n; ++i){
        n = i; ans = 0;
        calc_A();
        cAans[i] = ans;
    }
    n = _n; ans = 0;
    F[0] = 1;
    for(int i = 1; i <= n + 1; ++i) F[i] = 0; 
    for(int i = 0; i <= n; ++i){
        ADD(F[i + 1], F[i]);
        int prd = 1;
        for(int j = i + 1; j <= n; ++j){
            prd = 1ll * prd * pw[i] % mod;
            ADD(F[j + 1], 1ll * F[i] * prd % mod * cAans[j - i] % mod);
        }
    }
    ans = F[n + 1];
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while(T--){
        cin >> n >> p; ans = 0;
        pw[0] = 1; for(int i = 1; i <= n; ++i) pw[i] = 1ll * pw[i - 1] * p % mod;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        if(sid <= 2) baoli();
        else if(sid == 3) calc_A();
        else if(sid == 4 || sid == 5) calc_B();
        else ans = 0;
        cout << ans << endl;
    }
    return 0;
}