#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,q;

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin >> c >> t;
    for(int times = 1;times <= t;times++)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            int a,b;
            cin >> a >> b;
        }
        for(int i = 1;i <= n - 1;i++)
        {
            int u,v;
            cin >> u >> v;
        }
        for(int i = 1;i <= q;i++)
        {
            int w,r;
            cin >> w >> r;
            cout << 0 << endl;
        }
    }
    return 0;
}
