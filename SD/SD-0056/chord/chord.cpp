/*
cute Chtholly
*/
#include <bits/stdc++.h>
using namespace std;

#define rep(i, l, r) for(ll i = (l); i <= (r); i++)
#define per(i, r, l) for(ll i = (r); i >= (l); i--)
#define fo(i, n) rep(i, 1, n)
#define fi first
#define se scond
#define pb push_back
using ll = long long;
using pll = pair<ll, ll>;

const ll INF = 0x3f3f3f3f3f3f3f3f;
ll tid, T, a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> tid >> T;
    fo(_, T) {
        cin >> a >> b;
        if(a == b) {
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a, b);
        ll t = b - a, ans = INF;
        for(ll i = 1; i * i <= t; i++) {
            if(t % i) continue;
            if(a % i == b % i) {
                ll r = a % i;
                if(r == 0) {
                    ans = min(ans, a * b / i);
                } else {
                    ans = min(ans, (a + i - r) * (b + i - r) / i);
                }
            }
            ll c = t / i;
            if(a % c == b % c) {
                ll r = a % c;
                if(r == 0) {
                    ans = min(ans, a * b / c);
                } else {
                    ans = min(ans, (a + c - r) * (b + c - r) / c);
                }
            }            
        }
        cout << ans << '\n';
    }
    return 0;
}
