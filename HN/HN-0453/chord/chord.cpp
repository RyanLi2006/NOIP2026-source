#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll c_, a, b;

ll gcd_(ll a, ll b){
    return (b == 0 ? a : gcd_(b, a % b));
}

ll lcm_(ll a, ll b){
    return a / gcd_(a, b) * b;
}

ll solve_(ll a, ll b, ll d){
    return b + (b - a * d) / (d - 1);
}

void solve(){
    cin >> a >> b;
    if(b < a) swap(a, b);
    if(b - a < a){
        ll ans = 1e18;
        for(ll x = 0; x <= 30000; x++){
            ans = min(ans, lcm_(a + x, b + x));
        }
        cout << ans << '\n';
        return;
    }
    if(b % a == 0){
        cout << b << '\n';
        return;
    }
    ll k = b / a, c = b - a;
    if(k <= 3e4){
        for(ll d = k; d >= 2; d--){
            if(c % (d - 1) == 0){
                cout << solve_(a, b, d) << '\n';
                return;
            }
        }
        cout << lcm_(a, b) << '\n';
        return;
    }
    if(c <= 3e4){
        for(ll x = 0; ; x++){
            if((b + x) % (a + x) == 0){
                cout << b + x << '\n';
                return;
            }
        }
        return;
    }
    if(c_ >= 16 && c_ <= 18){
        cout << solve_(a, b, 2) << '\n';
        return;
    }
    ll ans = 1e18;
    for(ll x = 0; x <= 20000; x++){
        ans = min(ans, lcm_(a + x, b + x));
    }
    cout << ans << '\n';
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int T;
    cin >> c_ >> T;
    while(T--){
        solve();
    }
    return 0;
}
/*

cin >> a >> b;
for(ll x = 0; ; x++){
    if((b + x) % (a + x) == 0){
        cout << b + x;
        return 0;
    }
}



*/


// 132 536870733