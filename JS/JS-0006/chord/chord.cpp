#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll mgcd(ll a, ll b){
    while (b){
        a %= b;
        swap(a, b);
    }
    return a;
}
ll calc(ll a, ll b, ll k){
    ll x = (a + k - 1) / k * k - a;
    return (a + x) * (b + x) / k;
}

void solve(){
    ll a, b; cin >> a >> b;
    if (a == b){
        cout << a << "\n";
        return ;
    }

    ll diff = abs(a - b);
    ll ans = a * b / mgcd(a, b);
    for (ll i = 1; i * i <= diff; i++) if (diff % i == 0){
        ans = min(ans, calc(a, b, i));
        ans = min(ans, calc(a, b, diff / i));
    }
    cout << ans << endl;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    int c, t; cin >> c >> t;
    while (t--) solve();

    return 0;
}

// chennie bless me

// -fsanitize=undefined,address