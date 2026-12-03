#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9;
const ll mod = 1e9 + 7;
ll pw(ll a, ll b){
    ll res=  1;
    while(b){
        if(b&1) (res *= a) %= mod;
        (a *= a) %= mod; b >>= 1;
    }return res;
}
ll fac[N], inv[N], finv[N];
void init(){
    for(int i=0; i<=1; ++i)
    fac[i] = inv[i] = finv[i] = 1;
    for(ll i=2; i<N; ++i)
    fac[i] = fac[i-1] * i % mod,
    inv[i] = (mod-mod/i) * inv[mod%i] % mod,
    finv[i] = finv[i-1] * inv[i] % mod;
}

ll n, p, ans;
ll a[N];
void dfs(int now, ll res){
    if(now==n+1){
        (ans += pw(p,res)) %= mod;
        return;
    }
    for(int i=1; i<=n; ++i){
        dfs(now+1, res+i);
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    init();
    int id, t; cin >> id >> t;
    while(t--){
        cin >> n >> p;
        for(int i=1; i<=n; ++i){
            cin >> a[i];
        }
        //if(id==3){
            dfs(1,0);
            cout << ans << endl; ans = 0;
        //}
    }
}