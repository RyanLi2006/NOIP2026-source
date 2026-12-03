#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5e3 + 10, M = 1e9 + 7;

ll qpow(ll k, ll p){
    ll ans = 1;
    while(p){
        if(p & 1) ans = ans * k % M;
        p >>= 1;
        k = k * k % M;
    }
    return ans;
}

int n;
ll a[N];
ll p;

ll dp[2][N * N];
ll pre[2][N * N];
void solveB(){
    for(int j = 0; j <= n * n; j ++){
        dp[0][j] = 0; dp[1][j] = 0;
        pre[1][j] = 0; pre[0][j] = 1;
    }
    for(int i = 1; i <= n; i ++){
        for(int k = 0; k <= n * n; k ++){
            int o = (i & 1);
            int r = k, l = max(0, k - n);
            dp[o][k] = (pre[o ^ 1][r] - (l == 0 ? 0 : pre[o ^ 1][l - 1]) + M) % M;
            if(k) pre[o][k] = (pre[o][k - 1] + dp[o][k]) % M;
            else pre[o][k] = dp[o][k];
            // cout <<dp[o][k]<<" ";
        }
        // cout <<"\n";
    }
    ll ans = 0;
    for(int i = 0; i <= n * n; i ++){
        // cout <<dp[n & 1][i]<<" ";
        ans = (ans + qpow(p, i) * dp[n & 1][i] % M) % M;
    }
    cout <<ans<<"\n";
}

vector <int> b, cp;
ll ans = 0;
map <vector<int>, bool> mp;
void dfs(int k){
    if(k == n + 1){
        if(mp.count(b)) return;
        mp[b] = 1;
        ll o = 0;
        for(int i = 1; i <= n; i ++){
            o += b[i];
        }
        ans = (ans + qpow(p, o)) % M;
        return;
    }
    for(int i = 1; i <= k; i ++){
        for(int j = k; j <= n; j ++){
            for(int p = 1; p <= n; p ++) cp[i] = b[i];
            for(int p = i; p <= j; p ++){
                b[i] = k;
            }
            dfs(k + 1);
            for(int p = 1; p <= n; p ++) b[i] = cp[i];
        }
    }
}
void solve(){
    mp.clear();
    ans = 0;
    for(int i = 1; i <= n; i ++) b[i] = a[i];
    dfs(1);
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c, T;
    cin >>c>>T;
    while(T --){
        cin >>n>>p;
        for(int i = 1; i <= n; i ++) cin >>a[i];
        if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13) solveB();
        else{solve();cout <<ans<<"\n";}
    }

    return 0;
}