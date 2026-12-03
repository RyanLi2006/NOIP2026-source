#include <algorithm>
#include <climits>
#include <cstdio>
#include <iostream>
#include <utility>
using namespace std;
using lli = long long;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t, a, b, c;
    lli ans;
    cin >> t;
    cin >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        if (a < b)
            swap(a, b);
        c = a - b;
        ans = LLONG_MAX;
        for (int i = 1; i * i <= c; ++i)
        {
            if (c % i)
                continue;
            int x = a % i;
            if (x)
                x = i - x;
            ans = min(ans, (lli)(a + x) / i * (b + x));
            int j = c / i;
            x = a % j;
            if (x)
                x = j - x;
            ans = min(ans, (lli)(a + x) / j * (b + x));
        }
        cout << ans << '\n';
    }
    return 0;
}
