#include <bits/stdc++.h>
#define fi first
#define se second
#define lc (p << 1)
#define rc ((p << 1) | 1)
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll gcd(ll a, ll b) {
    if(b == 0) return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
    return (a / gcd(a, b)) * b;
}

ll a, b, cha, ans;


void solve() {
    cin >> a >> b;
    if(a > b) swap(a, b);
    cha = b - a;
    ans = lcm(a, b);
    for(ll px = 1; px * px <= cha; px++) {
        if(cha % px) continue;
        ll p = px;
        if(a % p == b % p)  {
            ll x = (p - (a % p)) % p;
            ans = min(ans, lcm(a + x, b + x));            
        }
        p = cha / px;
        if(a % p == b % p)  {
            ll x = (p - (a % p)) % p;
            ans = min(ans, lcm(a + x, b + x));            
        }
    }
    cout << ans << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    return 0;
}