#include <bits/stdc++.h>
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define ll long long
using namespace std;

ll A, B;
vector<ll> D;

void solve() {
    cin >> A >> B;
    if(A == B) {cout << A << '\n'; return;}
    if(A < B) swap(A, B);
    ll tmp = A - B;
    D.clear();
    for(ll i = 1; i * i <= tmp; i++) if(tmp % i == 0) {
        D.push_back(i);
        if(i != tmp / i) D.push_back(tmp / i);
    }
    ll ans = 5e18;
    for(ll d : D) {
        ll x = ((B - 1) / d + 1) * d - B;
        ans = min(ans, (A + x) * (B + x) / __gcd(B + x, tmp));
    }
    cout << ans << '\n';
}

int main() {
    FILE("chord");
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int cid, T_T; cin >> cid >> T_T;
    while(T_T--) solve();
    return 0;
}