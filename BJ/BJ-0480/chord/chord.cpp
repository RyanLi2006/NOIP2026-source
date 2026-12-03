#include <bits/stdc++.h>
using namespace std;

void Solve() {
    long long a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return;
    }
    long long res = a * b;
    for (long long i = 1; i * i <= a - b; i++) if ((a - b) % i == 0) {
        long long tmp = (b * i - 1) / (a - b) + 1;
        long long tmp2 = (a * i - 1) / (a - b) + 1;
        res = min(res, (a - b) / i * tmp * tmp2);
        int j = (a - b) / i;
        tmp = (b * j - 1) / (a - b) + 1;
        tmp2 = (a * j - 1) / (a - b) + 1;
        res = min(res, (a - b) / j * tmp * tmp2);
    }
    cout << res << '\n';
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) Solve();

    return 0;
}