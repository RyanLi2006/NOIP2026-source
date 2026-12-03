#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b, ans;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a < b) swap(a, b);
        int d = a - b, tmp = d;
        if (d == 1) { /* subtask A */
            cout << a * b / __gcd(a, b) << "\n";
            continue;
        }
        if (d == 0) {
            cout << a << "\n";
            continue;
        }
        ans = a * b / __gcd(a, b);
        vector<int> p;
        for (int i = 2; i * i <= d; i++) {
            if (tmp % i == 0) p.push_back(i);
            while (tmp % i == 0) tmp /= i;
        }
        if (tmp != 1 && tmp != 0) p.push_back(tmp);
        if (p.size() == 1 && d == p[0]) { /* subtask C */
            int xx = (a + p[0] - 1) / p[0];
            cout << p[0] * xx * (xx - 1) << "\n";
            continue;
        }
        vector<int> yz;
        for (int i = 1; i * i <= d; i++) {
            if (d % i == 0) {
                yz.push_back(i);
                if (i * i != d) yz.push_back(d / i);
            }
        }
        // for (auto x : yz) cout << x << "\n";
        for (auto k : yz) {
            int pp = d / k, mn = (a + pp - 1) / pp;
            int x = (mn + k - 1) / k * k;
            ans = min(ans, pp * x * (x - k) / k);
            ans = min(ans, pp * mn * (mn - k));
                // cout << k << ": " << mn << ": " << pp << ": " << x << "," << pp * x * (x - k) / k << " || ";
                // cout << pp * x << " " << pp * (x - k) << "\n";
        }
        cout << ans << "\n";
    }
    return 0;
}

/*
subtask A: a * b / gcd(a, b)
subtask C: p * x * (x - 1)

0 7
5 11
9 9
8 3
3 8
4 13
99999 100000
398999 1198999
*/