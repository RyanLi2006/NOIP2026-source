

#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define rep_(i, a, b) for(int i = a; i >= b; --i)
#define  m_p make_pair()
#define pb push_back()
#define ll long long
//#define int long long
using namespace std;
ll a, b, ans;
ll lcm(ll x, ll y) {
    return (ll)((__int128)x * y / __gcd(x, y));
}
void solve() {
    cin >> a >> b;
    if(a == b) {
        cout << a << '\n';
        return;
    }
    if(a < b) {
        swap(a, b);
    }
    ans = lcm(a, b);
    for(ll g = 1; g * g <= a - b; ++g) {
        if((a - b) % g == 0) {
            if(g != 1) {
                ll k1 = (ll)ceil(a * 1.0 / g);
                ll delta = k1 * g - a;
                ans = min(ans, lcm(a + delta, b + delta));
            }
            ll g1 = (a - b) / g;
            ll k1 = (ll)ceil(a * 1.0 / g1);
            ll delta = k1 * g1 - a;
           // cout << delta << '\n';
            ans = min(ans, lcm(a + delta, b + delta));
        }
    }
    cout << ans << '\n';    
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        solve();
    }
    return 0; 
}

