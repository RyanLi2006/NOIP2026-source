#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[600005], x[600005], s[600005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin>>c>>T;
    while(T--)
    {
        map <int, int> m;
        int n, p;
        cin>>n>>p;
        for(int i = 1; i <= n; i++)
        {
            cin>>a[i];
        }
        for(int i = 1; i <= n; i++)
        {
            cin>>x[i];
            m[x[i]] = i;
            s[i] = s[i - 1] + x[i];
        }
        while(p--)
        {
            int b, y, r;
            cin>>b>>y>>r;
            int fang = 1;
            if(y < x[1])
            {
                continue;
            }
            for(int i = 1; i <= r; i++)
            {
                y += fang;
                if(m[y])
                {
                    if(b >= a[m[y]])
                    {
                        b += a[m[y]];
                        m[y] = 0;
                    }
                    else
                    {
                        fang = -fang;
                    }
                }
            }
            cout<<b<<" ";
            for(int i = 1; i <= n; i++)
            {
                m[x[i]] = i;
            }
        }
        cout<<endl;
    }
    return 0;
}
//20pts