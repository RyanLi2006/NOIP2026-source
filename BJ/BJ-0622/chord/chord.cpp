#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define rp(i, a) for(int i = 1; i <= (a); i++)
#define pr(i, a) for(int i = (a); i >= 1; i--)
#define go(i, x) for(auto i : x)
#define pb push_back
#define si(x) (int)x.size()
#define ll long long
#define ull unsigned long long
#define db double
#define ldb long double
using namespace std;
int c, t;
ll mygcd(ll x, ll y) {if(y == 0) return x; return mygcd(y, x % y);}
void check(ll a, ll b, ll y, ll& ans) {
    ll x = (y - b % y) % y; ans = min(ans, (a + x) / mygcd(a + x, b + x) * (b + x));
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        ll a, b;
        cin >> a >> b;
        if(a == b) {cout << a << endl; continue;}
        if(a < b) swap(a, b); ll d = a - b;
        ll ans = LLONG_MAX; for(ll y = 1; y * y <= d; y++) {
            if(d % y == 0) {check(a, b, y, ans); check(a, b, d / y, ans);}
        }
        cout << ans << endl;
    }
    return 0;
}
