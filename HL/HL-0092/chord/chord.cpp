#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t;

int a, b;
int x;
int ans;
void solve()
{
    cin >> a >> b;
    int maxx = max(a, b);
    int minx = min(a, b);
    ans = maxx * minx;
    if (maxx - minx == 1)
    {
        cout << ans << endl;
        return;
    }
    if (maxx == minx)
    {
        cout << maxx << endl;
        return;
    }
    x = 0;
    for (int i = 0; i <= maxx - minx; i++)
    {
        if ((maxx + i) % (minx + i) == 0)
        {
            // if(__gcd(maxx+i,minx+i) != 1){
            x = i;
            break;
        }
    }
    cout << min(maxx + x, ans) << endl;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
