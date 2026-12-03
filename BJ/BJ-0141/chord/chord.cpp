#include <iostream>
using namespace std;
#define re register
typedef long long ll;
const ll inf = 2e18;
int c, t, a, b;
ll ans;
void calc(int v) {
    int x = (v - (a % v)) % v;
    ans = min(ans, (ll)(a + x) * (b + x) / v);
}
int main() {
    ios::sync_with_stdio(false);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {cout << a << '\n'; continue;}
        if (a > b) swap(a, b);
        int x = b - a; ans = inf;
        for (re int i = 1; i * i <= x; i++) if (x % i == 0)
            calc(i), calc(x / i);
        cout << ans << '\n';
    } return 0;
}