#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define rev(i, r, l) for(int i = (r); i >= (l); i--)
using namespace std;
const int N = 6, mod = 1e9 + 7;

int c,t;
int n,p;
int ans;
int a[N],g[N],tmp[N];
int power[N * N];
bool b[335],use[N];


void dfs1(int idx){
    if(idx == n + 1){
        int sum = 0, num = 0;
        rep(i, 1, n) sum += tmp[i], num = num * 10 + tmp[i];
        if(!b[num]){
            b[num] = 1;
            ans += power[sum]; ans %= mod;
        }
        return;
    }
    dfs1(idx + 1);
    rep(l, 1, g[idx]) rep(r, g[idx], n){
        int last[6];
        rep(i, l, r) last[i] = tmp[i], tmp[i] = g[idx];
        dfs1(idx + 1);
        rep(i, l, r) tmp[i] = last[i];
    }
}
void dfs(int k){
    if(k == n + 1){
        dfs1(1);
        return;
    }
    rep(i, 1, n){
        if(!use[i]){
            g[k] = i;
            use[i] = 1;
            dfs(k + 1);
            use[i] = 0;
        }
    }
}
void solve(){
    memset(b, 0, sizeof(b));
    ans = 0; 
    rep(i, 1, n) tmp[i] = a[i];
    dfs(1);
    cout << ans << "\n";
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        power[0] = 1; rep(i, 1, n * n) power[i] = power[i - 1] * p % mod;
        rep(i, 1, n) cin >> a[i];
        solve();
    }
    return 0;
}