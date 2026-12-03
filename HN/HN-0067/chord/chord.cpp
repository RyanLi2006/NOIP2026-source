#include <bits/stdc++.h>
#define int long long
using namespace std;

int T, a, b, ans, cid;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> cid >> T;

    while(T --) {
        cin >> a >> b;

        if(a > b) swap(a, b);

        ans = 0;

        for(int i = b / a ; i >= 2 ; -- i) {
            if((b - a * i) % (i - 1) == 0) {
                ans = (b - a * i) / (i - 1);
                break ;
            }
        }

        int k = __gcd(a + ans, b + ans);
        int res = min(a * b / __gcd(a, b), ((a + ans) * (b + ans)) / k);

        int pos = 0;

        for(int x = min(100000000ll, b - a) ; x >= 100000000 - 1000000 ; -- x) {
            if((a + x) * (b + x) / __gcd(a + x, b + x) < res) {
                pos = x;
                res = min(res, (a + x) * (b + x) / __gcd(a + x, b + x));
                // break ;
            }
        }

        // cerr << "p:" << pos << '\n';

        // if(a * 2 > b) {
        //     for(int i = a ; i >= a / b + 1 ; -- i) {
        //         if((a * i - b) % (i - 1) == 0) {
        //             int x = i - a % i;
        //             cerr << x << '\n';
        //             res = min(res, (a + x) * (b + x) / __gcd(a + x, b + x));
        //             break ;
        //         }
        //     }
        // }

        // cerr << 900000001 + 9 << '\n';
        // cerr << 999999991 + 9 << '\n';
        // cerr << 1ll * 900000010 * 1000000000 / __gcd(900000010ll, 1000000000ll) << '\n';

        // cerr << 'RES:' << (a + 9) * (b + 9) / __gcd(a + 9, b + 9) << '\n';

        cout << res << '\n';
    }

    // cerr << 99999899 + 900000001 << ' ' << 999999991 + 99999899 << '\n';

    // cerr << 1ll * 900000002 * 999999992 / __gcd(900000002ll, 999999992ll);

    return 0;
}