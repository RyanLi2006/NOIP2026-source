#include <iostream>
#include <vector>
#include <algorithm>

#define int long long

using namespace std;

int check(int a, int b, int i)
{
    int k = (b - 1) / i + 1;
    int x = k * i - b;
    int ans = (a + x) * k;
    return ans;
}

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << a << "\n";
        return;
    }
    if (a < b)
        swap(a, b);
    int d = a - b;
    int ans = a * b;
    for (int i = 1; i * i <= d; ++i)
    {
        if (d % i == 0)
        {
            ans = min(ans, check(a, b, i));
            ans = min(ans, check(a, b, d / i));
        }
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T--)
        solve();
}
