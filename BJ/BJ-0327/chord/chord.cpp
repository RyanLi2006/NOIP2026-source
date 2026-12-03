#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, x, ans;
int main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while(t--) {
        ans = LONG_MAX;
        cin >> a >> b;
        if(a == b) {
            cout << a << endl;
            continue;
        }
        if(a > b) swap(a, b);
        x = b - a;
        for(int i = 1; i <= sqrt(x); i++) {
            long long p = x / i; //最大公因数
            long long t;
            if(a % p && b % p) {
                if(p > a) t = p - a;
                else t = (a / p + 1) * p - a;
            }
            if((b + t) % p || t < 0) continue;
            ans = min(ans, (b + t) / p * (a + t));

        }
        cout << min(ans, a * b) << endl;
    }

    return 0;
}
