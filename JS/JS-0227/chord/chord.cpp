#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
constexpr int N = 2e5 + 10;
int c, T;
int a, b;
int gcd(int x, int y) {
    if (y == 0) return x;
    return gcd(y, x % y);
}
namespace SPA {
    void solve() {
        cout << a * b / gcd(a, b) << endl;
        return ;
    }
}
namespace SPB {
    void solve() {
        int ans = a * b / gcd(a, b);
        for (int i = 1; i <= a - b; i++) {
            ans = min(ans , (a + i) * (b + i) / gcd(a - b, b + i));
        }
        cout << ans << endl;
        return ;
    }
}
namespace SPC {
    void solve() {
        int ans = a * b / gcd(a, b);
        int x = a - b, y;
        if (x > b) {
            y = x - b;
            ans = min(ans, (a + y) * (b + y) / x);
        } else if (x < b) {
           y = (b / x + 1) * x - b;
            ans = min(ans, (a + y) * (b + y) / x);
        }
        cout << ans << endl;
    }
}
vector <int> v;
int n;
void solve() {
    int d = a - b, ans = a * b / gcd(a, b);
    v.resize(0); v.emplace_back(1);
    for (int i = 2; i <= d; i++) {
        if (d % i == 0) {
            int cnt = 0, tmp = i;
            while (d % i == 0) d /= i, cnt++;
            n = v.size();
            for (int k = 1; k <= cnt; k++) {
                for (int j = 0; j < n; j++) {
                    if (v[j] * tmp > a - b) break;
                    v.emplace_back(v[j] * tmp);
                    
                }
                tmp *= i;
            }
        }
    }
    int y;
    for (auto x : v) {
        if (x > b) {
            y = x - b;
            ans = min(ans, (a + y) * (b + y) / x);
        } else if (x < b) {
           y = (b / x + 1) * x - b;
            ans = min(ans, (a + y) * (b + y) / x);
        }
    }
    cout << ans << endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while (T--) {
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b) {
            cout << a << endl;
            continue;
        }
        if (a - b == 1) SPA::solve();
        else if (a - b  <= 1000) SPB::solve();
        else if (c >= 16 and c <= 18) SPC::solve();
        else solve();
    }
    return 0;
}