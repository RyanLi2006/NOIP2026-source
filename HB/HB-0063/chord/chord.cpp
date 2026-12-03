#include <bits/stdc++.h>
#define rep(i,j,n) for (int i=j;i<=n;++i)
using namespace std;
typedef long long ll;

ll gcd(ll a,ll b) {
    if (!b) return a;
    return gcd(b,a%b);
}
void solve() {
    ll a,b;cin >> a >> b;
    if (b>a) swap(a,b);
    if (a==b) cout << a << '\n';
    else if (a-b==1) cout << a*b << '\n';
    else {
        ll tmp = a-b;
        ll ans = a*b/gcd(a,b);
        for (ll i=1;i*i<=tmp;++i) {
            if (tmp%i==0) {
                if (i*i==tmp) {
                    ll x = i-b%i;
                    ans = min(ans,(a+x)*(b+x)/gcd(b+x,tmp));
                } else {
                    ll x = i-b%i;
                    ans = min(ans,(a+x)*(b+x)/gcd(b+x,tmp));
                    x = tmp/i-b%(tmp/i);
                    ans = min(ans,(a+x)*(b+x)/gcd(b+x,tmp));
                }
            }
        }
        cout << ans << '\n';
    }
}

int main() {
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    int c,T;cin >> c >> T;
    while (T--) solve();

    return 0;
}