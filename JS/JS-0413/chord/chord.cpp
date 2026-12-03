#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int c, t, a, b;

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a < b) swap(a, b);
        int c = a - b;
        if(c == 0 || b == 0)
        {
            cout << a << '\n';
            continue;
        }
        int ans = 1e18, key1, key2;
        for (int i = 1;i * i <= c;i++)
        {
            if(c % i == 0)
            {
                key1 = (a + i - 1) / i, key2 = (b + i - 1) / i;
                //cout << key1 << " " << key2 << " " << i << '\n';
                ans = min(ans, key1 * key2 * i);
                //cout << ans << '\n';
                int k = c / i;
                key1 = (a + k - 1) / k, key2 = (b + k - 1) / k;
                //cout << key1 << " " << key2 << " " << i << '\n';
                ans = min(ans, key1 * key2 * k);
                //cout << ans << '\n';
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
