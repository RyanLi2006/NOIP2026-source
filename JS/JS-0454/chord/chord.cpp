#include<bits/stdc++.h>
#define int long long
const int N = 1e9 + 10;
using namespace std;
bitset<N> b;
vector<int> pri;

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a < b) swap(a, b);
    if (a % b == 0) {
        cout << a << '\n';
        return;
    }
    int k = a - b, lamb = a / b;
//    double t = ((double)a / b - 1);
//    cout << (int)(k / t) + k << '\n';
//    cout << "." << endl;
    if (lamb == 1) {
            cout << "# " << gcd(a, b) << '\n';
        cout << a / gcd(a, b) * b << '\n';
        return;
    }
    for (int i = lamb + 1; i >= 2; i --) {
        if (k % (i - 1) == 0) {
//                cout << "# " << i << ' ' << k << " " << a << " " << b << endl;
            cout << min((k / (i - 1)) + k << '\n';
            return;
        }
    }
}

void solve1() {
    int a, b;
    cin >> a >> b;
    int minn = 1e18;
    for (int i = 1e6; i <= n; i ++) {
        minn = min(minn, a / gcd(a, b) * b);
    }
    cout << minn << '\n';
}

signed main() {
//    freopen("chord.in", "r", stdin);
//    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
//    init();
    if (1 <= c && c <= 3) {
        solve1();
    }
    while (t --)
        solve();
    return 0;
}
