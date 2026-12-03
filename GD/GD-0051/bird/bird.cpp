#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define ll long long
#define pii pair<int, int>
using namespace std;

const int maxn = 5005;
const int mod = 1e9 + 7;
int n, p, a[maxn];

int qpow(int x, int y){int sum = 1; for(; y; y >>= 1, x = 1ll * x * x % mod) if(y & 1) sum = 1ll * sum * x % mod; return sum;}

namespace solve1{
    bool check(){
        return n <= 6;
    }
    map<vector<int>, int> mp;
    int ans = 0;
    void dfs(vector<int> a){
        if(mp[a]) return ;
        mp[a] = 1;
        int s = 0; for(int i = 0; i < n; i++) s += a[i]; ans = (ans + qpow(p, s)) % mod;
        for(int i = 0; i < n; i++){
            for(int l = 0; l <= i; l++) for(int r = i; r < n; r++){
                vector<int> b = a;
                for(int k = l; k <= r; k++) b[k] = i + 1;
                dfs(b);
            }
        }
    }
    void solve(){
        mp.clear(); ans = 0;
        vector<int> t(n);
        for(int i = 0; i < n; i++) t[i] = a[i + 1];
        dfs(t);
        cout << ans << '\n';
    }
}

namespace solve2{
    const int maxn = 20;
    int f[maxn][1 << 16], pw[maxn], t[1 << 16];
    int solve(int l, int r){
    	int n = r - l + 1;
    	// memset(f, 0, sizeof(f));
		for(int i = 0; i <= n; i++) for(int j = 0; j < 1 << n; j++) f[i][j] = 0;
        f[0][0] = 1;
        for(int i = 1; i <= n; i++){
            for(int k = 1; k < n - i + 1; k++){
                for(int j = 0; j < 1 << n - i + 1; j++) if(j >> k & 1 ^ 1) f[i - 1][j | (1 << k)] = (f[i - 1][j | (1 << k)] + 1ll * f[i - 1][j] * pw[i + l - 1]) % mod;
            }
            for(int j = 0; j < 1 << n - i + 1; j++){
                if(j & 1) f[i][j >> 1] = (f[i][j >> 1] + f[i - 1][j]) % mod;
                else{
                    for(int k = 0; k <= n - i; k++){
                        if(j >> k & 1) break;
                        f[i][j >> 1] = (f[i][j >> 1] + 1ll * f[i - 1][j] * pw[k + i + l - 1]) % mod;
                    }
                }
            }
        }
        return f[n][0];
    }
    int val[maxn][maxn];
    bool check(int x, int y, int i, int j){//i<j
        if(i > j) swap(x, y), swap(i, j);
        return x >= j && y <= i;
    }
    bool fl[maxn];
    bool check(int s){
        for(int i = 0; i < n; i++) if(s >> i & 1){
            bool f = 0;
            if(a[i + 1] == 0) f = 1;
            if(!f) return 0;
        }
        return 1;
    }
    void solve(){
        pw[0] = 1; for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    	for(int i = 1; i <= n; i++) for(int j = i; j <= n; j++) val[i][j] = solve(i, j);
        for(int i = 1; i <= n + 1; i++) val[i][i - 1] = 1;
        int ans = 0;
        for(int s = 0; s < 1 << n; s++){
            if(!check(s)) continue;
            int sum = 1;
            for(int i = 0; i < n; i++) if(s >> i & 1 ^ 1){
                int j = i;
                while(j < n - 1 && (s >> j + 1 & 1 ^ 1)) j++;
                sum = 1ll * sum * val[i + 1][j + 1] % mod;
                i = j;
            }
            for(int i = 0; i < n; i++) if(s >> i & 1){
                sum = 1ll * sum * pw[a[i + 1]] % mod;
            }
            ans = (ans + sum) % mod;
        }
        cout << ans << '\n';
    }
}

namespace solve3{
    const int maxn = 20;
    int f[maxn][1 << 16], pw[maxn], t[1 << 16];
    int solve(int l, int r){
    	int n = r - l + 1;
		for(int i = 0; i <= n; i++) for(int j = 0; j < 1 << n; j++) f[i][j] = 0;
        f[0][0] = 1;
        for(int i = 1; i <= n; i++){
            for(int k = 1; k < n - i + 1; k++){
                for(int j = 0; j < 1 << n - i + 1; j++) if(j >> k & 1 ^ 1) f[i - 1][j | (1 << k)] = (f[i - 1][j | (1 << k)] + 1ll * f[i - 1][j] * pw[i + l - 1]) % mod;
            }
            for(int j = 0; j < 1 << n - i + 1; j++){
                if(j & 1) f[i][j >> 1] = (f[i][j >> 1] + f[i - 1][j]) % mod;
                else{
                    for(int k = 0; k <= n - i; k++){
                        if(j >> k & 1) break;
                        f[i][j >> 1] = (f[i][j >> 1] + 1ll * f[i - 1][j] * pw[k + i + l - 1]) % mod;
                    }
                }
            }
        }
        return f[n][0];
    }
    int val[maxn][maxn];
    bool check(int x, int y, int i, int j){//i<j
        if(i > j) swap(x, y), swap(i, j);
        return x >= j && y <= i;
    }
    bool fl[maxn];
    int tmp[maxn];
    bool check(int s){
        for(int t = s; t; t = (t - 1) & s){
            int ss = s ^ t;
            bool f = 1;
            for(int i = 0; i < n; i++) if(ss >> i & 1 ^ 1){
                int j = i;
                while(j < n - 1 && (ss >> j + 1 & 1 ^ 1)) j++;
                int tt = 0; 
                for(int k = i; k <= j; k++) if(s >> k & 1) tt |= 1 << k;
                for(int k = i; k <= j; k++) if(s >> k & 1){
                    if(a[k + 1] < i + 1 || a[k + 1] > j + 1) f = 0;
                    if(tmp[k] & tt) f = 0;
                    // for(int p = i; p <= j; p++) if(s >> p & 1){
                    //     if(p != k){
                    //     if(check(a[k + 1], a[p + 1], k + 1, p + 1)) f = 0;
                    //     if(a[p + 1] == 0 && check(a[k + 1], n + 1, k + 1, p + 1)) f = 0;
                    //     }
                    //     if(!f) break;
                    // }
                    if(!f) break;
                }
                if(!f) break;
                i = j;
            }
            if(f) return 0;
        }
        return 1;
    }
    void solve(){
        for(int k = 0; k < n; k++){
            for(int p = 0; p < n; p++){
                bool f = 1;
                if(p != k){
                    if(check(a[k + 1], a[p + 1], k + 1, p + 1)) f = 0;
                    if(a[p + 1] == 0 && check(a[k + 1], n + 1, k + 1, p + 1)) f = 0;
                }
                if(!f) tmp[k] |= 1 << p;
            }
        }
        pw[0] = 1; for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    	for(int i = 1; i <= n; i++) for(int j = i; j <= n; j++) val[i][j] = solve(i, j);
        for(int i = 1; i <= n + 1; i++) val[i][i - 1] = 1;
        int ans = 0;
        for(int s = 0; s < 1 << n; s++){
            if(!check(s)) continue;
            int sum = 1;
            for(int i = 0; i < n; i++) if(s >> i & 1 ^ 1){
                int j = i;
                while(j < n - 1 && (s >> j + 1 & 1 ^ 1)) j++;
                sum = 1ll * sum * val[i + 1][j + 1] % mod;
                i = j;
            }
            for(int i = 0; i < n; i++) if(s >> i & 1){
                sum = 1ll * sum * pw[a[i + 1]] % mod;
            }
            ans = (ans + sum) % mod;
        }
        cout << ans << '\n';
    }
}

int C;

void solve(){
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(solve1::check()){
        solve1::solve();
        return ;
    }
    if(3 <= C && C <= 5){
    solve2::solve();
    }else{
    solve3::solve();
    }
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t; cin >> C >> t; while(t--) solve();

    return 0;
}
