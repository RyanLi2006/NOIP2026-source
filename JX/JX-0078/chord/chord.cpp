#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int (i) = (a); (i) <= (b); (i)++)

template<typename T>
void tomin(T &a, const T &b) {
    a = min(a, b);
}

constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int a, b;

int calc(int g) {
    int x = ((a - 1) / g + 1) * g - a;
    return (a + x) * (b + x) / g;
}

void work() {
    cin >> a >> b;
    int t = abs(a - b);
    if (t == 0) {
        cout << a << endl;
        return;
    }
    int ans = INF;
    for (int i = 1; i * i <= t; i++) {
        if (t % i == 0) {
            tomin(ans, calc(i));
            tomin(ans, calc(t / i));
        }
    }
    cout << ans << endl;
}

int c, t;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--) work();

    return 0;
}