#include <bits/stdc++.h>
using namespace std;
#define int __int128

//9:00
long long u1, u2, T, c;
int a, b;
const int INF = 1e18 + 10;

bool is_prime(int x) {
    int res = false;
    for (int i = 2; i <= sqrt(x); ++ i) {
        if (x % i == 0) return false;
    }
    return true;
}

void write(int x) {
    if (x >= 10) {
        write(x / 10);
    }
    putchar(x % 10 + '0');
    return;
}


signed main () {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    cin >> c >> T;
    while (T --) {
        cin >> u1 >> u2;
        a = u1, b = u2;
        if (a > b) swap(a, b);

        int sum = __gcd(a, b);
        if (sum != 0) {
            a /= sum;
            b /= sum;
        }

        if (b % a == 0) {
            write(b * sum);
            cout << '\n';
            continue;
        }
        int delta = b - a;
        if (delta == 1) {
            write(a * b * sum);
            cout << '\n';
            continue;
        }
        if (is_prime(delta)) {
            if (delta < a) {
                write(delta * sum);
                cout << '\n';
                continue;
            }
            if (delta > a) {
                write(delta * 2 * sum);
                cout << '\n';
                continue;
            }
        }
        else {
            if (a > delta) {
                __int128 tgt = (a / delta + 1) * delta;
                __int128 ta = tgt, tb = b - a + tgt;

                write((ta * tb) / __gcd(ta, tb) * sum);
                cout << '\n';
                continue;
            }


            int ans = INF;
            for (int i = 1; i <= sqrt(delta); ++ i) {
                if (delta % i == 0)
                {
                    if (a <= i) ans = min(ans, i);
                    if (a <= delta / i) ans = min(ans, delta / i);
                }
            }
            write((b + ans - a) * sum);
            cout << '\n';
        }
    }
    return 0;
}

