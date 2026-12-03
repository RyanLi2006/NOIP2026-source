#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

inline i64 lcm(i64 a, i64 b) { return a / __gcd(a, b) * b; }

struct Solution {
    void main()
    {
        int a, b;
        cin >> a >> b;

        if (a < b)
            swap(a, b);

        int diff = a - b;
        if (diff == 0) {
            cout << a << '\n';
            return;
        }

        vector<int> factors;
        for (int i = 1; i * i64(i) <= diff; ++i) {
            if (diff % i != 0)
                continue;
            factors.push_back(i);
            if (i * i != diff)
                factors.push_back(diff / i);
        }
        
        i64 ans = lcm(a, b);
        for (int x : factors) {
            if (x > b)
                ans = min(ans, lcm(a - b + x, x));
        }

        i64 x = i64(a * 2 - b - 1) / diff * diff;
        ans = min(ans, lcm(x, b - a + x));

        cout << ans << '\n';
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    while (t-- > 0)
        Solution().main();

    cout << flush;
    return 0;
}