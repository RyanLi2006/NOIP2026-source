#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll kM = 5005, kN = 2e5 + 5, mod = 1e9 + 7;
ll c, test, n, p, a[kN], b[kN], t[kN], vis[kN];
void get(ll s){
    for(int i = n; i; i--){
        b[i] = s % (n + 1);
        s /= (n + 1);
    }
    return;
}
ll sum(){
    ll s = 0; 
    for(int i = 1; i <= n; i++){
        s = s * (n + 1) + t[i];
    }
    return s;
}
ll qpow(ll a, ll b){
    ll ret = 1;
    while(b){
        if(b & 1) ret = ret * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return ret;
}
ll bfs(){
    ll ret = 0, s = 0;
    for(int i = 1; i <= n; i++){
        s = s * (n + 1) + a[i];
    }
    queue<ll> qt;
    qt.push(s);
    while(!qt.empty()){
        ll w = qt.front();
        qt.pop();
        get(w);
        vis[w] = 1;
        for(int i = 1; i <= n; i++){
            for(int l = 1; l <= i; l++){
                for(int j = 1; j <= n; j++) t[j] = b[j];
                for(int j = l; j <= i; j++) t[j] = i;
                for(int r = i; r <= n; r++){
                    t[r] = i;
                    ll s = sum();
                    if(!vis[s]){
                        qt.push(s);
                        vis[s] = 1;
                    }
                }
            }
        }
    }
    for(int i = 0; i < kN; i++){
        if(!vis[i]) continue;
        get(i);
        ll cnt = 0;
        for(int j = 1; j <= n; j++){
            cnt += b[j];
        }
        ret = (ret + qpow(p, cnt)) % mod;
    }
    return ret;
}
int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> test;
    while(test--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if(c <= 2){
            cout << bfs() << "\n";
            for(int i = 0; i < kN; i++) vis[i] = 0;
        }else{
            ll l = n, r = n * n, ans = 0, tt = 0;
            for(ll i = l; i <= r; i++){
                ll tmp = n - tt;
                if(i == l || i == r) tmp = 1;
                ans = (ans + tmp * qpow(p, i) % mod) % mod;
                tt ^= 1;
            }
            cout << ans << "\n";
        }
    }
    return 0;
}