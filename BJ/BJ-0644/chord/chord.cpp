#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 1e18;
int c, T;
int a, b;
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a == b) {cout << a << endl; continue;}
        if (a > b) swap(a, b);
        int ans = a * b / __gcd(a, b);
        for (int i = 1; i * i <= b - a; i++)
            if ((b - a) % i == 0)
            {
                int a1 = a + (i - a % i) % i, b1 = b + (i - b % i) % i;
                ans = min(ans, a1 * b1 / i);
                int j = (b - a) / i;
                a1 = a + (j - a % j) % j, b1 = b + (j - b % j) % j;
                ans = min(ans, a1 * b1 / j);
            }
        cout << ans << endl;
    }
    return 0;
}