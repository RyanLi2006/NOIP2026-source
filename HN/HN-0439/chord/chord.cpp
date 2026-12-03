#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}
ll lcm(ll a, ll b) {
    return a * b / gcd(a, b);
}
int c, T;
ll a, b;
void solve() {
    cin >> a >> b;
    if(a < b) swap(a, b);
    vector<ll> tmp;
    ll xx = a - b, ans = 1e18;
    if(!xx) {
        cout << a << '\n';
        return ;
    }
    for(ll i = 1; i * i <= xx; i ++) 
        if(xx % i == 0) tmp.push_back(i), tmp.push_back(xx / i);
    for(auto val : tmp) {
        ll x;
        if(val > b) x = val - b;
        else x = (b + val - 1) / val * val - b;
        ans = min(ans, (a + x) * (b + x) / val);
    }
    cout << ans << '\n';
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> T;
    while(T --) solve();
    return 0;
}