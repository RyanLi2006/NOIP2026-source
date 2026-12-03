#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int a, int b) {
    return (a == 0 ? b : gcd(b % a, a));
}
int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int planA(int a, int b) {
    for (int x = 0; (a + x) * 2 <= b + x; x++) {
        if ((b + x) % (a + x) == 0) {
            return b + x;
        }
    }
    return lcm(a, b);
}

int planB(int a, int b) {
    int d = b - a;
    vector<int> v(1, 1);
    for (int i = 2; ; i++) {
        if (d == 1) break;
        int cnt = 0;
        if (i * i > d) {
            i = d;
            d = 1;
            cnt = 1;
        }
        else for (; d % i == 0; d /= i) cnt++;
        int n = v.size();
        for (int k = 1; k <= cnt; k++) {
            for (int j = 0; j < n; j++) {
                v.push_back(v[j + n * (k - 1)] * i);
            }
        }
    }
    int res = 2e18;
    for (int k : v) {
        if (b >= a * (k + 1))
            res = min(res, (b - a) / k * (k + 1));
    }
    return res;
}

int planC(int a, int b) {
    int res = 2e18;
    for (int x = 0; x < (b - a) * 2; x++)
        res = min(res, lcm(a + x, b + x));
    return res;
}

int planD(int a, int b) {
    if (a * 2 >= b) {
        return b * 2 - a - a % (b - a);
    }
    return 2 * (b - a);
}

bool isP(int x) {
    if (x <= 1) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; cin >> c >> t;
    for (int a, b;t--;) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) cout << a << '\n';
        else if (b <= 1000) cout << planA(a, b) << '\n';
        else if (isP(b - a)) cout << planD(a, b) << '\n';
        else cout << planC(a, b) << '\n';
    }
    return 0;
}
