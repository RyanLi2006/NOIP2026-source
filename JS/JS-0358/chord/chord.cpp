#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b){
    if (b == 0) return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b){
    return a * b / gcd(a, b);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ll c, t, a, b, d, na, nb, ans;

    cin >> c >> t;
    while (t--){

        cin >> a >> b;
        if (a > b) swap(a, b);
        d = b - a;

        if (b % a == 0) ans = b;
        else if (d == 1) ans = a * b;
        else if (16 <= c && c <= 18){
            a = (a / d + 1) * d, b = a + d;
            ans = lcm(a, b);
        }
        else {
            ans = lcm(a, b);
            for (ll i = 1;; ++i){
                na = a + i, nb = b + i;

                if ((d >= na && d % na == 0) || (d < na && na % d == 0)){
                    ans = min(ans, lcm(na, nb));
                    break;
                }
            }
        }
        cout << ans << "\n";
    }

    return 0;
}
