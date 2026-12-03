#include <bits/stdc++.h>
using namespace std;
int C,t,n,q,x[500005],y;
long long a[500005],b,r;
bool vis[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> C >> t;
    while(t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while(q--)
        {
            cin >> b >> y >> r;
            int op = 1,nowatt = upper_bound(x + 1,x + n + 1,y) - x,cnt = 0;
            memset(vis,0,sizeof vis);
            while(nowatt >= 1 && nowatt <= n && cnt < 2)
            {
                r -= abs(y - x[nowatt]);y = x[nowatt];
                if (r < 0) break;
                if (!vis[nowatt] && b >= a[nowatt])
                    cnt = 0,b += a[nowatt],vis[nowatt] = 1;
                else if (!vis[nowatt])
                    cnt++,op = -op;
                nowatt += op;
            }
            cout << b << " ";
        }
        puts("");
    }
    return 0;
}
