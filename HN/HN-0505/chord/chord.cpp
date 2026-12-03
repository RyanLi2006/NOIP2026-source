#include <bits/stdc++.h>
#define int long long
using namespace std;

int lcm(int a, int b) {
    return a * b / (1ll * __gcd(a, b));
}

signed main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    int c, t;
    cin >> c >> t;

    while(t --) {
        int a, b;
        cin >> a >> b;

        int los = abs(a - b), ans = lcm(a, b);

        for(int i = 1; i <= sqrt(los); i ++) {

            if(los % i == 0) {

                int dex1 = max(i - a % i, i - b % i), rev = los / i;
                int dex2 = max(rev - a % rev, rev - b % rev);

                //cout << i << ' ' << dex1 << ' ' << dex2 << endl;

                int na1 = a + dex1, nb1 = b + dex1, na2 = a + dex2, nb2 = b + dex2;

                ans = min({ans, lcm(na1, nb1), lcm(na2, nb2)});
            }

        }

        cout << ans << endl;
    }
}