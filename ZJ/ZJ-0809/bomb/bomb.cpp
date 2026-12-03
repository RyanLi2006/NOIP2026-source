#include <bits/stdc++.h>
using namespace std;
int c, T;
vector<vector<int>> edg;
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> T;
    while (T--)
    {
        int n, q;
        cin >> n >> q;
        edg.clear();
        edg.resize(n + 1);
        vector<int> a(n + 1), b(n + 1);
        for (int i = 1; i <= n; i++)
            cin >> a[i] >> b[i];
        for (int i = 1; i < n; i++)
        {
            int u, v;
            cin >> u >> v;
            edg[u].push_back(v);
            edg[v].push_back(u);
        }
        for (int t = 1; t <= q; t++)
        {
            int w, r;
            cin >> w >> r;
            if (w >= n)
                cout << 0 << ' ';
            else
                cout << *max_element(a.begin() + 1, a.end()) << ' ';
        }
        cout << '\n';
    }
    return 0;
}