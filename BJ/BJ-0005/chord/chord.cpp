#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<int> vec;
constexpr int N = 500005;
void work() {
    ll a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    ll d = abs(a - b);
    ll res = a * b;
    auto chk = [&](int g) -> void {
        if (a % g != b % g)
            return ;
        int dif = (g - a % g) % g;
        res = min(res, (a + dif) * (b + dif) / g);
    };
    for (ll i = 1; i * i <= d; i++) {
        if (d % i == 0) {
            chk(i), chk(d / i);
        }
    }
    cout << res << '\n';
}
int main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
        work();
    return 0;
}