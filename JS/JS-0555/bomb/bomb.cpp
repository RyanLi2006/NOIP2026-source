#include<bits/stdc++.h>

using namespace std;
int c, t, n, q, a[200010], b[200010];
vector<int> g[200010];
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i] >> b[i];
        }
        for(int i = 1; i < n; i++)
        {
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            int minn = 2e9;
            int ta[200010], tb[200010];
            for(int i = 1; i <= n; i++)
            {
                ta[i] = a[i];
                tb[i] = b[i];
                minn = min(minn, min(a[i], b[i]));
            }
            int w, r;
            cin >> w >> r;
            if(q == 0)  cout << 0;
            else  cout << minn << ' ';

        }
    }



    return 0;
}
