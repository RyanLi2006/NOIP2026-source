# include <algorithm>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

typedef long long ll;

ll lcm(int a, int b) {
    return 1ll * a * b / std::__gcd(a, b);
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("chord.in", "r", stdin);
    std::freopen("chord.out", "w", stdout);

    int cid, T;
    cin >> cid >> T;

    while (T--) {
        int a, b;
        cin >> a >> b;

        if (a > b) {
            std::swap(a, b);
        }

        ll ans = lcm(a, b);

        int D = b - a;
        for (int g = 1; 1ll * g * g <= D; ++g) {
            if (D % g) {
                continue;
            }

            ll x = (a + g - 1ll) / g * g - a;
            ans = std::min(ans, (a + x) * (b + x) / g);

            int g2 = D / g;
            x = (a + g2 - 1ll) / g2 * g2 - a;
            ans = std::min(ans, (a + x) * (b + x) / g2);
        }

        cout << ans << "\n";
    }

    return 0;
}
