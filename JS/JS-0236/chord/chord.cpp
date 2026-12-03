
#include <bits/stdc++.h>
using namespace std;

int c, t;

long long gcd(long long x, long long y) {
    if (!y) {
        return x;
    }
    return gcd(y, x%y);
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    long long C = (1ll<<63)-1;
    while (t --) {
        long long a, b;
        cin >> a >> b;
        if (a == b) {
            cout << a << endl;
            continue;
        }
        if (a < b) swap(a, b);
        if (a - b == 1) {
            cout << a * b << endl;
            continue;
        }
        long long k = a - b;
        long long x = gcd(k, b);
        long long ans = a * b / x;
        for (long long i = x; i * i <= k; i ++) {
            if(k % i) continue;
            long long b1 = ( (b / i) + (b % i > 0) ) * i;
            long long b2 = ( (b / (k / i) ) + (b % (k / i) > 0) ) * (k / i);
            long long res1 = b1 * (b1 + k) / i;
            long long res2 = b2 * (b2 + k) / (k / i);
            if(b1 + k > C / b1) res1 = ans;
            if(b2 + k > C / b2) res2 = ans;
            ans = min(ans, min(res1, res2));
        }
        cout << ans << endl;
    }
    return 0;
}

