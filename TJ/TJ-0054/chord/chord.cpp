#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--) {
        ll a, b;
        cin >> a >> b;
        if(a < b) {
            swap(a, b);
        }
        if(a - b == 1) {
            ll ans = a * b;
            cout << ans << '\n';
        } else if(a == b) {
            cout << a << '\n';
        }else if(a % b == 0) {
            cout << a << '\n';
        }else if(a - b < b) {
            ll d = a - b;
            ll jia = d - (b % d);
            ll ans = (a + jia) * (b + jia) / d;
            cout << ans << '\n';
        } else {
            ll d = a - b;
            ll bei = d / b;
            ll ans = d / bei - b + a;
            cout << ans << '\n';
        }
    }
    return 0;
}

