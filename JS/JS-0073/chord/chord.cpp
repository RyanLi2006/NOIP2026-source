#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b;
ll egcd(ll x, ll y){
    return (y == 0) ? x : egcd(y, x % y);
}
void solve(){
    cin >> a >> b;
    if(a < b){
        swap(a, b);
    }
    ll ans = a * b / egcd(a, b);
    ll kl = a - b;
    ll sk = min((ll)sqrtl(kl) + 2ll, kl);
    for(ll i = 1; i <= sk; ++i){
        if(kl % i == 0){
            ll u = (b + i - 1) / i;
            u = u * i;
            ll ub = u;
            ll ua = u - b + a;
            ans = min(ans, ua * ub / i);
            ll opl = kl / i;
            u = (b + opl - 1) / opl;
            u = u * opl;
            ub = u;
            ua = u - b + a;
            ans = min(ans, ua * ub / opl);
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t --){
        solve();
    }
    return 0;
}
