#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5 , mod = 1e9 + 7;
int n , a[N];
ll p;
set<vector<int>>s;
bool vis[N];
void dfs(int x , vector<int>now) {
    if(x > n) {
        s.insert(now);
        return;
    }
    for(int i = 1 ; i <= n ; i ++) {
        if(vis[i]) continue;
        vector<int>nw = now;
        vis[i] = 1;
        dfs(x + 1 , now);
        for(int l = i - 1 ; l >= 0 ; l --) {
            nw[l] = i;
            for(int r = i - 1 ; r < n ; r ++) {
                nw[r] = i;
                dfs(x + 1 , nw);
            }
            for(int r = i ; r < n ; r ++) nw[r] = now[r];
        }
        vis[i] = 0;
    }
}
ll qpow(ll x , ll y) {
    ll ans = 1;
    for(; y ; y >>= 1 , x = x * x % (mod - 1)) if(y & 1) ans = ans * x % (mod - 1);
    return ans;
}
void solve() {
    cin >> n >> p;
    vector<int>now;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i] , now.push_back(a[i]);
    s.clear();
    dfs(1 , now);
    ll ans = 0;
    for(auto u : s) {
        ll h = 0;
        for(auto v : u) h += v;
        ans += qpow(p , h);
        if(ans >= mod) ans -= mod;
    }
    cout << ans << '\n';
}
int main() {
    freopen("bird.in" , "r" , stdin) , freopen("bird.out" , "w" , stdout);
    //ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int C , T;
    cin >> C >> T;
    while(T --) solve();
    return 0;
}