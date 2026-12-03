#include <bits/stdc++.h>
using namespace std;
long long c,t,q,n,a[500005],x[500005],b,y,r;
long long eru(long long s)
{
    long long l=1,r=n;
    while(l<=r)
    {
        long long mid=(l+r)/2;
        if(x[mid]>=s)
        {
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    return l;
}
long long erd(long long s)
{
    long long l=1,r=n;
    while(l<=r)
    {
        long long mid=(l+r)/2;
        if(x[mid]<=s)
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return r;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>r;
            long long yl=erd(y),yr=eru(y);
            while(r>=0)
            {
                r-=(x[yr]-y);
                y=yr;
                while(y<=n && r>=0)
                {
                    if(b>=a[y])b+=a[y];
                    else
                    {
                        yr=y;
                        break;
                    }

                    r-=x[y+1]-x[y];
                    y++;
                }
                if(y>n)
                {
                    break;
                }
                r-=(x[y]-x[yl]);
                y=yl;
                if(b<a[y])break;
                while(y>0 && r>=0)
                {
                    if(b>=a[y])b+=a[y];
                    else
                    {
                        yl=y;
                        break;
                    }
                    r-=x[y]-x[y-1];
                    y--;
                }
                if(y<=0)
                {
                    break;
                }
                if(b<a[yr])break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

