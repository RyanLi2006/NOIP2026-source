#include <bits/stdc++.h>
using namespace std;

namespace xieheng24 {
    #define rep(i, a, b) for (int i = (a);i <= (b); ++i)    
    #define per(i, a, b) for (int i = (a);i >= (b); --i)
    typedef long long ll;
    #define endl '\n'

    __inline ll gcd(ll a, ll b) {
        return b ? gcd(b,  a % b) : a;
    }

    int main() {
        // ll a ,b;
        // cin >> a >> b;
        // ll s = b - a - a;
        // cout << (a + s) * (b + s) / gcd(a + s, b + s);

        int c, T;
        cin >> c >> T;
        rep(h, 1, T) {
            ll a, b;
            cin >> a >> b;
            if (a == b) {
                cout << a << endl;
                continue;
            }
            if (a > b) swap(a, b);
            ll t = b - a;
            // cout << "ttt " << t << endl;
            ll r = a * b / gcd(a, b);
            // ll r1 = a * b / gcd(a ,b);
            // ll j = 0;
            // if (h == 3) rep(i, 60000000, 600000000) {
            //     if ((a + i) * (b + i) / gcd(a +i , b + i) < r1) {
            //         j = i;
            //     }
            //     r1 = min(r1, (a + i) * (b + i) / gcd(a +i , b + i));
            // }
            // cout << "tttt1 " << r1 << " " << j << endl;s
            ll end = sqrt(t) + 10;
            rep(i, 1, end) {
                if (!(t % i)) {
                    ll s = i - a;
                    // cout << "ttt "<< s << endl;
                    if (s > 0) r = min(r, (a + s) * (b + s) / gcd(a + s ,b + s));
                    if (t / i != i && t / i > a ) {
                        s = t/ i - a;
                    // cout << "ttt "<< s << endl;
                        r = min(r, (a + s) * (b + s) / gcd(a + s ,b + s));
                    }
                }      
            }   
            // cout << a << " " << b << endl;
            rep(i, (int)(a / t) , 1000000001) {
                if (t * i <= a) continue;
                ll s = t * i - a;
                // if (s == 99999899) {
                //     // assert(0);
                // }
                r = min(r, (a + s) * (b + s) / __gcd(a + s, b + s));
                break;
            }
            cout << r << endl;
        }

        return 0;
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    return xieheng24::main();
}