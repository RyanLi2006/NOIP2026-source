#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a,b;
void solve(){
    cin >> a >> b;
    if (a == b){
        cout << a << '\n';
        return ;
    }
    if (a > b) swap (a, b);
    ll c = b - a, ans = a * b / __gcd (a, b);
    for (ll i = 1; i * i <= c; i++){
        if (c % i == 0){
            ll d = (a + i - 1) / i * i, x = d - a;
            ans = min (ans, 1ll * d * (b + x) / i);
            ll c2 = c / i;
            d = (a + c2 - 1) / c2 * c2, x = d - a;
            ans = min (ans, 1ll * d * (b + x) / c2);
        }
    }
    cout << ans << '\n';
}
int main(){
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C0,T;
    cin >> C0 >> T;
    while (T--) solve();
}