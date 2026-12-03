#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[500000], b[500000], pre[500000];

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i] >> b[i];
        }
        for (int i = 1; i < n; ++i)
        {
            int x;
            cin >> x >> x;
        }
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; ++i)
            pre[i] = pre[i-1] + a[i];
        for (int i = 1; i <= q; ++i)
        {
            int w, r;
            cin >> w >> r;
            cout << pre[max(0, n - w)] << " ";
        }
        cout << endl;
    }
    return 0;
}