#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 50, mod = 1e9 + 7;
int a[N], b[N], c[N], n, p, l[N], r[N], ans, in[N]; bool fl[N]; vector<int> e[N];
int qpow(int a, int b) {
    int c = 1;
    while(b) {
        if(b & 1) c = (c * a) % mod;
        a = (a * a) % mod; b >>= 1;
    } return c;
} void dfs(int now) {
    if(now == (n + 1)) {
        bool chk = 0;
        for(int i = 0;i < (1 << n);i++) {
            bool can = 1;
            for(int j = 1;j <= n;j++) l[j] = r[j] = j;
            for(int j = 0;j < n;j++)
                if(((i >> j) & 1) && a[j+1] != b[j+1]) { can = 0; break; }
            for(int j = 0;j < n;j++)
                if(((i >> j) & 1) && b[j+1] == 0) { can = 0; break; }
            if(!can) continue;
            for(int j = 1;j <= n;j++) e[j].clear(), in[j] = 0;
            for(int j = 1;j <= n;j++) fl[j] = 0;
            for(int j = 1;j <= n;j++)
                if(((i >> (j-1)) & 1) == 0) fl[b[j]] = 1;
            for(int j = 1;j <= n;j++) {
                if((i >> (j-1)) & 1) continue;
                if(fl[j] && j != b[j]) e[j].push_back(b[j]), in[b[j]]++;
                l[b[j]] = min(l[b[j]], j); r[b[j]] = max(r[b[j]], j);
            } for(int j = 1;j <= n;j++) c[j] = a[j]; 
            for(int j = 1;j <= n;j++) if(!fl[j]) l[j] = r[j] = 0;
            for(int j = 1;j <= n;j++)
                for(int k = l[j]+1;k < r[j];k++)
                    if(b[k] != b[j] && fl[b[k]]) e[b[j]].push_back(b[k]), in[b[k]]++;
            queue<int> q;
            for(int j = 1;j <= n;j++) if(fl[j] && in[j] == 0) q.push(j);
            while(!q.empty()) {
                int u = q.front(); q.pop();
                for(int k = l[u];k <= r[u];k++) c[k] = u;
                for(auto x : e[u]) {
                    in[x]--; if(in[x] == 0) q.push(x);
                } 
            } bool cc = 1;
            for(int i = 1;i <= n;i++) if(c[i] != b[i]) cc = 0;
            if(cc) { chk = 1; break; }
        } if(!chk) return ;
        int s = 0;
        for(int i = 1;i <= n;i++) s += b[i];
        ans = (ans + qpow(p, s)) % mod; return ;
    } if(a[now] == 0) b[now] = 0, dfs(now+1); 
    for(int i = 1;i <= n;i++)
        b[now] = i, dfs(now+1);
} signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int C, T; cin >> C >> T; while(T--) {
        cin >> n >> p;
        for(int i = 1;i <= n;i++) cin >> a[i];
        ans = 0; dfs(1); cout << ans << endl;
    }
    return 0;
}

//BIRDBRAIN T_T
//Luogu 741244 follow me plz wwww