#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace Qaaxaap {
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    else {
        return gcd(b, a % b);
    }
}
int lcm(int a, int b) {
    //assert(gcd(max(a, b), min(a, b)) == __gcd(max(a, b), min(a, b)));
    return a * b / gcd(max(a, b), min(a, b));
}
int solab(int gcdab, int minus, int mina, int minb) {
    int a, b = minb;
    a = mina / gcdab * gcdab;
    while (b % gcdab != 0 || b < minb || a < mina) {
        a += gcdab;
        b = a - minus;
    }
    //assert(a >= mina && b >= minb);
    //cout << a << ' ' << b << endl;
    //assert(a - mina == b - minb);
    //assert(a % gcdab == 0 && b % gcdab == 0);
    //cout << a << ' ' << b << endl;
    return lcm(a, b);
}
void work() {
    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a < b) {
            swap(a, b);
        }
        if (a % b == 0) {
            cout << a << endl;
            continue;
        }
        int ans = lcm(a, b);
        for (int i = 1; i * i <= (a - b); i++) {
            if ((a - b) % i != 0) {
                continue;
            }
            {
                int lans = solab(i, a - b, a, b);
                if (lans > 0) {
                    ans = min(ans, lans);
                }
            }
            {
                int lans = solab((a - b) / i, a - b, a, b);
                if (lans > 0) {
                    ans = min(ans, lans);
                }
            }
            
        }
        cout << ans << endl;
    }
}
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    return Qaaxaap::work(), 0;
}