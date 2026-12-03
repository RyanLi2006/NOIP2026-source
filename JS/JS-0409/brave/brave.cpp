#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,n,q,t,g[500005];
int a[500005],sum[500005],d[500005],b,y,r;
bool ok[500005];
void solveC()
{
    cin >> n >> q;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i = 1;i<=n;i++)
    {
        cin >> g[i];
    }
    for(int i = 1;i<=n;i++)
    {
        d[i]=max(d[i-1],a[i]-sum[i-1]);
    }
    g[n+1]=0x7ffffffffffff;
    for(int i = 1;i<=q;i++)
    {
        cin >> b >> y >> r;
        int pos = n+1;
        int l = 1,r2 = n;
        while(l<=r2)
        {
            int mid=(l+r2)>>1;
            if(d[i]<=b)
            {
                pos = mid;
                l=mid+1;
            }
            else
            {
                r2 = mid-1;
            }
        }
        if(g[pos]-y<=r)
        {
            cout << sum[pos]+b << " ";
        }
        else
        {
            int l = 1,r2 = n,ans=0;
            while(l<=r2)
            {
                int mid=(l+r2)>>1;
                if(g[mid]-y<=r)
                {
                    ans = mid;
                    l=mid+1;
                }
                else
                {
                    r2 = mid-1;
                }
            }
            cout << sum[ans]+b << " ";
        }
    }
    return;
}
void solveA()
{
    cin >> n >> q;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i = 1;i<=n;i++)
        cin >> g[i];
    for(int i = 1;i<=q;i++)
    {
        cin >> b >> y >> r;
        int di = 1;
        for(int i = 1;i<=n;i++)
        {
            ok[i]=true;
        }
        for(int i = 1;i<=r;i++)
        {
            y=y+di;
            int l = 1,r2 = n,ans=0;
            while(l<=r2)
            {
                int mid=(l+r2)>>1;
                if(g[mid]<=y)
                {
                    ans = mid;
                    l=mid+1;
                }
                else
                {
                    r2 = mid-1;
                }
            }
            if(g[ans]==y&&ok[ans])
            {
                if(a[ans]>b)
                    di *= -1;
                else
                {
                    b += a[ans];
                    ok[ans]=false;
                }
            }
        }
        cout << b;
        if(i!=q)
            cout << " ";
    }
    return;
}
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        if(c>=15 && c <=17)
            solveC();
        else
            solveA();
        cout << endl;
    }
    return 0;
}
