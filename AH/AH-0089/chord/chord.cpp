#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll a, b;
ll calc(ll d){
    ll x = ((-a)%d + d)%d;
    return (a + x)/d * (b + x);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ll c, t;
    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        if (a == b){
            cout << a << '\n';
            continue;
        }
        ll A = abs(a - b);
        ll sqrtA = sqrt(A+1) + 1;
        ll ans = LLONG_MAX;
        for (ll i = 1; i <= sqrtA; i++){
            if (A % i == 0){
                ans = min(ans, calc(i));
                ans = min(ans, calc(A/i));
            }
        }
        cout << ans << '\n';
    }

    return 0;
}