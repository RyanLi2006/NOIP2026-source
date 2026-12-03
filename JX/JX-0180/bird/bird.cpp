#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 25;
const int mod = 1e9 + 7;
int c, T;
int n, p;
int a[N];
ll qpow(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
vector<int> pos;
vector<int> xl;
set<vector<int>> q;
bool vis[N];
bool f;
void dfs(int u){
    if(u == pos.size()){
        q.insert(xl);
        return ;
    }
    for(int i = 0; i < pos.size(); i++){
        int x = pos[i];
        if(vis[x]) continue;
        vis[x] = true;
        for(int l = 1; l <= x; l++){
            vector<int> oxl = xl;
            for(int r = l; r <= n; r++){
                xl[r - 1] = x;
                if(r >= x) dfs(u + 1);
            }
            xl = oxl;
        }
        vis[x] = false;
    }
}
void init(){
    q.clear();
}
void solve(){
    init();
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int msk = 0; msk < (1 << n); msk++){
        xl.clear();
        for(int i = 1; i <= n; i++) xl.push_back(a[i]);
        pos.clear();
        for(int i = 0; i < n; i++){
            if(msk >> i & 1){
                pos.push_back(i + 1);
            }
        }
        dfs(0);
    }
    ll ans = 0;
    for(auto v : q){
        int sum = 0;
        for(auto x : v) sum += x;
        ans += qpow(p, sum);
        ans %= mod;
    }
    cout << ans << '\n';
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
