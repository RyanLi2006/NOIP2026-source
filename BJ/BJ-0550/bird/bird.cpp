#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5005, mod = 1e9 + 7;
inline ll fast_poww(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1) ans *= a, ans %= mod;
        a *= a, a %= mod, b >>= 1;
    }
    return ans;
}
map<vector<int>, bool> mp;
int a[N], n, p;
ll ans;
vector<int> now;
inline ll f(){
    ll ans = 0;
    for(int i = 1; i <= n; i++) ans += now[i], ans %= mod;
    return fast_poww(p, ans);
}
void dfs(){
    ans += f(), ans %= mod;
    vector<int> memory = now;
    mp[now] = 1;
    for(int l = 1; l <= n; l++){
        for(int r = l; r <= n; r++){
            for(int x = l; x <= r; x++){
                for(int i = l; i <= r; i++) now[i] = x;
                if(!mp[now]) dfs();
            }
            for(int i = l; i <= r; i++) now[i] = memory[i]; 
        }
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, _;
    cin >> c >> _;
    while(_--){
        mp.clear(), now.clear();
        cin >> n >> p;
        now.push_back(0), ans = 0;
        for(int i = 1; i <= n; i++) cin >> a[i], now.push_back(a[i]);
        dfs();
        cout << ans << "\n";
    }
    return 0;
}