#include <bits/stdc++.h>
using namespace std;
int C, T;
long long a, b;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> C >> T;
    while(T --) {
        cin >> a >> b;
        if(a < b) swap(a, b);
        long long d = a - b;
        long long ans = a * b / __gcd(a, b);
        for(long long i=1;i*i<=d;i++) {
            if(d % i == 0) {
                long long i2 = d / i;
                long long x = ceil((long double)b*1.0 / i) * i - b;
                //cout << x << " ";
                ans = min(ans, (a+x)*(b+x)/i);
                x = ceil((long double)b*1.0 / i2) * i2 - b;
                //cout << x << '\n';
                ans = min(ans, (a+x)*(b+x)/i2);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
