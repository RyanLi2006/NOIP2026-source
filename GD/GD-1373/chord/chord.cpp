#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, _;
ll a, b;
ll LCM(ll x, ll y){
    return 1ll * x / __gcd(x, y) * y;
}
int main(){
    #ifndef neko
        freopen("chord.in", "r", stdin);
        freopen("chord.out", "w", stdout);
    #endif
    cin >> c >> _;
    for(int i = 1; i <= _; i++){
        cin >> a >> b;
        if(a > b) swap(a, b);
        ll d = b - a;
        if(d == 0){
            cout << a << '\n';
            continue;
        }
        ll ans = LCM(a, b);
        ll k = (a + d - 1) / d;
        ans = min(ans, 1ll * k * (k + 1) * d);
        vector<ll> v;
        for(ll j = 1; j * j <= d; j++)
            if(d % j == 0){
                v.push_back(j);
                if(j != d / j) v.push_back(d / j);
            }
        for(auto x : v){
            if(x < a) continue;
            ans = min(ans, b + x - a);
        }
        cout << ans << '\n';
    }
    return 0;
}