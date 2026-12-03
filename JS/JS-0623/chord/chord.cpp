#include <bits/stdc++.h>
using namespace std;

#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
int a, b;

int check(int tar)
{
    int x = tar - a % tar;
    int aa = a + x, bb = b + x;
    return aa / __gcd(aa, bb) * bb;
}

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int _;
    cin >> _ >> _;
    while (_--) {
        cin >> a >> b;

        if (a < b) {
            swap(a, b);
        }

        if (a % b == 0) {
            cout << a << '\n';
        } else {
            int gcd = __gcd(a, b);
            a /= gcd;
            b /= gcd;
            int delta = a - b;
            if (a - b == 1) {
                cout << a * b * gcd << '\n';
            } else {
                int mn = a / gcd * b;
                for (int i = 1; i * i <= delta; i++) {
                    if (delta % i == 0) {
                        mn = min({mn, check(i), check(delta / i)});
                    }
                }
                cout << mn * gcd << '\n';
            }
        }

    }

    return 0;
}