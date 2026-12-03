#include<bits/stdc++.h>
using namespace std;

long long gcd(long long x, long long y) {
    if(x % y == 0) return y;
    return gcd(y, x % y);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int _T, id;
    cin >> id >> _T;
    while(_T--) {
        long long a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        // cout << a << " " << b << "\n";
        long long ans = 1ll * a * b / gcd(a , b);
        // cout << ans << "\n";
        for(long long i = 1; i * i <= a - b; i++) {
            if((a - b) % i == 0) {
                // if(i == 1) cout << "true\n";
                long long x = i - b;
                if(x >= 0) ans = min(ans, 1ll * (a + x) * (b + x) / gcd(a + x, b + x));
                x = (a - b) / i - b;
                // if(i == 1) cout << x << "\n";
                if(x >= 0) ans = min(ans, 1ll * (a + x) * (b + x) / gcd(a + x, b + x));
            }
        }
        if(a != b) {
            long long x = ceil((long double)b / (a - b)) * (a - b) - b;
            ans = min(ans, 1ll * (a + x) * (b + x) / gcd(a + x, b + x));
        }
        cout << ans << "\n";
    }

    return 0;
}