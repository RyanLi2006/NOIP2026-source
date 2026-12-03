#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll gcd(ll a, ll b){
    if(b == 0) return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b){return a * b / gcd(a, b);}

void solve(){
    ll a, b, ans = 1e18;
    cin >> a >> b;
    if(a < b) swap(a, b);
    if(a - b <= 10000){
        for(int x = 0; x <= a - b; x++) {
            ans = min(ans, lcm(a + x, b + x));
        }
        cout << ans << '\n';
        return;
    }
    ans = lcm(a, b);
    if(a > 2 * b){
        ll k = (a - b) / b;
        if(k > 0){
            if((a - b) % k != 0) k = (k - k % (a - b) + a - b) % (a - b);
            k = max(k, 1ll);
            ll x = (a - b) / k - b;
            ans = min(ans, lcm(a + x, b + x));
        }
    }
    cout << ans << '\n';
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}