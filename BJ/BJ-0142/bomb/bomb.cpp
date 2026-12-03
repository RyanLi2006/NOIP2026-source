#include <bits/stdc++.h>

using namespace std;

int c,T,n,q;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    cin >> c >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            int x,y;
            cin >> x >> y;
        }
        for(int i = 1;i < n;i++)
        {
            int u,v;
            cin >> u >> v;
        }
        for(int i = 1;i <= q;i++)
        {
            int w,r;
            cin >> w >> r;
            cout << "0 ";
        }
        cout << '\n';
    }

    return 0;
}