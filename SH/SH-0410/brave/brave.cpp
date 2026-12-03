#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e5 + 7;
int c, t, n, q, a[N], x[N], b[N], y[N], r[N];
// 16pts
void solveA()
{
    unordered_map<int, int> mp;
    for (int i = 1; i <= n; i++)
        mp[x[i]] = i;
    for (int i = 1; i <= q; i++)
    {
        vector<bool> f(n + 1, 0);
        int dir = 1;
        for (int j = 1; j <= r[i]; j++)
        {
            y[i] += dir;
            if (mp.find(y[i]) != mp.end() && !f[mp[y[i]]])
                if (b[i] >= a[mp[y[i]]])
                    f[mp[y[i]]] = 1, b[i] += a[mp[y[i]]];
                else
                    dir = -dir;
        }
        cout << b[i] << " ";
    }
    cout << endl;
}
// 12pts
void solveC()
{
    vector<int> pre(n + 1, 0), vc(n + 1, 0), mx(n + 1, 0);
    for (int i = 1; i <= n; i++)
        pre[i] = pre[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
        vc[i] = a[i] - pre[i - 1];
    for (int i = 1; i <= n; i++)
        mx[i] = max(mx[i - 1], vc[i]);
    for (int i = 1; i <= q; i++)
    {
        int pos1 = upper_bound(++mx.begin(), mx.end(), b[i]) - mx.begin() - 1;
        int pos2 = upper_bound(x + 1, x + n + 1, y[i] + r[i]) - x - 1;
        cout << b[i] + pre[min(pos1, pos2)] << " ";
    }
    cout << endl;
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= q; i++)
            cin >> b[i] >> y[i] >> r[i];
        if (c >= 15 && c <= 17)
            solveC();
        else
            solveA();
        // if (c >= 1 && c <= 2 || c >= 4 && c <= 6)
        //     solveA();
        // else if (c == 3 || c >= 10 && c <= 12)
        //     solveB();
        // else if (c >= 15 && c <= 17)
        //     solveC();
        // else if (c == 18 || c == 19)
        //     solveD();
        // else
        //     solve();
    }
    return 0;
}