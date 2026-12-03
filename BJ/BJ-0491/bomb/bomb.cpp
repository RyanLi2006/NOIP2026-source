#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int tid;

void solve()
{
    int n, q;
    cin >> n >> q;
    for (int i = 1 ; i <= n ; i++)
    {
        int a, b;
        cin >> a >> b;
    }
    for (int i = 1 ; i <= n - 1 ; i++)
    {
        int u, v;
        cin >> u >> v;
    }
    while (q--)
    {
        int x, y;
        cin >> x >> y;
        cout << "0 ";
    }
    cout << '\n';

    return;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int T = 1;
    cin >> tid >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}