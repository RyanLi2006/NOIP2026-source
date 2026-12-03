#include <bits/stdc++.h>
using namespace std;
#define ll long long

int cid;
ll a,b;

void solve(){
    cin >> a >> b;
    if (abs(a-b) == 1){
        cout << a*b << '\n';
        return;
    }
    if (a == b){
        cout << a << '\n';
        return;
    }
    if (a > b) swap(a,b);
    ll ans = 1e18;
    ll d = b - a;
    for (ll x = 1; x*x <= d; x++){
        if (d % x) continue;
        ll y = x;
        ll na = (a + y - 1) / y * y, nb = (b + y - 1) / y * y;
        ans = min(ans, na*nb / __gcd(na,nb));
        y = d / x;
        na = (a + y - 1) / y * y, nb = (b + y - 1) / y * y;
        ans = min(ans, na*nb / __gcd(na,nb));
    }
    cout << ans << '\n';
}


int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t; cin >> cid >> t;
    while (t--) solve();
    return 0;
}
