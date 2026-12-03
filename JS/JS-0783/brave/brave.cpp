#include <bits/stdc++.h>
#define int long long
using namespace std;
struct mon
{
    int x,d;
};
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--)
    {
        int n,q;
        cin >> n >> q;
        vector<mon>a(n+5,{0,0});
        for(int i=1;i<=n;i++)
        {
            cin >> a[i].d;
        }
        for(int i=1;i<=n;i++)
        {
            cin >> a[i].x;
        }
        for(int i=1;i<=q;i++)
        {
            mon b;
            cin >> b.d >> b.x;
            int r=0;
            int f=1;
            cin >> r;
            int idx=1;
            for(idx;idx<=n;idx++)
            {
                if(a[idx].x>=b.x)
                {
                    break;
                }
            }
            vector<bool>p(n+5,0);
            while(r>=0)
            {
                r-=abs(a[idx].x-b.x);
                if(r<0)
                {
                    break;
                }
                b.x=a[idx].x;
                if(b.d>=a[idx].d&&!p[idx])
                {
                    b.d+=a[idx].d;
                    p[idx]=0;
                }
                else if(!p[idx])
                {
                    f=-f;
                }
                idx+=f;
                if(idx>n||idx<1)
                {
                    break;
                }
            }
            cout << b.d << ' ';
        }
        cout << '\n';
    }
    return 0;
}