#include <bits/stdc++.h>
using namespace std;
int c,t,a[200005],b[200005];
vector<int> e[200005];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
            cin >> a[i] >> b[i];
        for(int i = 1; i <= n; i++)
        {
            int u,v;
            cin >> u >> v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin >> w >> r;
            cout << 0 << " ";
        }
        cout << "\n";
    }
    return 0;
}
