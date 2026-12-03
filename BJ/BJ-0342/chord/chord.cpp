#include <bits/stdc++.h>
using namespace std;


int c, t;
long long a, b, ans;


bool is_prime(long long c) {
    bool flag = true;
    for (long long i = 2; i * i <= c; i++) {
        if (c % i == 0) flag = false;
    }
    return flag;
}


long long gcd(long long a, long long b) {
    if (a % b == 0) return b;
    return gcd(b, a % b);
}



int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        // a = 999 , b = 1000;
        if (a < b) swap(a, b);
        long long c = a - b;
        if (c == 1) {
            cout << a * b << endl;
            continue;
        }
        if (c > b && is_prime(c)) {
            a += c-b;
            b = c;
        }
        long long g = gcd(a, b);
        ans = (a / g) * b;
        for (long long i = g, j = 1; i <= a; i += gcd(a+i, b+i), j++) {
            long long tmp = (a+i) / gcd(a+i, b+i) * (b+i);
            ans = min(tmp, ans);
            // cout << i << " " << gcd(a+i, b+i) << " " << a+i << " " << b+i << " " << tmp << endl;
        }
        cout << ans << endl;
        // break;
    }
    return 0;
}