#include <bits/stdc++.h>
#define sz(x) (int)x.size()
#define eb emplace_back
#define pb push_back
#define mpr make_pair
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
void solve(){
    int a, b; cin >> a >> b;
    if (a < b) swap(a, b);
    int d = abs(a - b);
    vector<int> fac;
    ll ans = 1ll * a * b / __gcd(a, b);
    if (a == b){
        cout << ans << '\n';
        return;
    }
    for (int i = 1; 1ll * i * i <= d; i++){
        if (d % i == 0){
            fac.eb(i);
            if (i * i != d) fac.eb(d / i);
        }
    }
    for (int dd : fac){
        if (dd >= a){
            int x = dd - a;
            ans = min(ans, 1ll * (a + x) * (b + x) / dd);
        } else {
            int tmp = (a + dd - 1) / dd;
            ll x = 1ll * tmp * dd - a;
            ans = min(ans, 1ll * (a + x) * (b + x) / __gcd(a + x, b + x));
        }
    }
    cout << ans << '\n';
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    int C, T = 1;
    cin >> C >> T;
    while (T--) solve();
    return 0;
}