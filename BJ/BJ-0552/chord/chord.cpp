

#include <iostream>

#define int long long

using namespace std;

int c, t;
int a, b;

long long ans;

void Try (int g) {
    int x = (g - a % g) % g;
    ans = min(ans, (a + x) * (b + x) / g);
}

signed main () {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << '\n';
            continue;
        }

        if (a > b) swap(a, b);
        //now, a < b

        ans = 1e18;
        for (int i = 1; i * i <= b - a; i++) {
            if ((b - a) % i == 0) {
                Try(i);
                if (i != (b - a) / i) Try((b - a) / i);
            }
        }
        cout << ans << '\n';
    }

    return 0;
}
