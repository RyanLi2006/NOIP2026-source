#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long int;

const int N = 5005;
const ll mod = 1e9 + 7;
const ull base = 2013011820130403;

int c_, b[N];
ll n, p, ans, a[N];
unordered_map<ull, bool> mp;
vector<int> t;

ll qpow(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

void dfs(const vector<int> &t){
    ll sum = 0;
    for(ll it : t) sum += it;
    ans = (ans + qpow(p, sum)) % mod;
    vector<int> v = t;
    for(int x = 1; x <= n; x++){
        for(int l = 1; l <= x; l++){
            for(int r = x; r <= n; r++){
                for(int i = l; i <= r; i++) v[i - 1] = x;
                ull Hash = 0;
                for(int it : v){
                    Hash = Hash * base + (1ll * it);
                }
                if(!mp[Hash]){
                    mp[Hash] = 1;
                    dfs(v);
                }
                for(int i = l; i <= r; i++) v[i - 1] = t[i - 1];
            }
        }
    }
}

void solve(){
    mp.clear();
    t.clear();
    cin >> n >> p;
    ull Hash = 0;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        t.push_back(a[i]);
        Hash = Hash * base + (1ll * a[i]);
    }
    mp[Hash] = 1;
    ans = 0;
    dfs(t);
    cout << ans << '\n';
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int T;
    cin >> c_ >> T;
    while(T--){
        solve();
    }
    return 0;
}