#include<bits/stdc++.h>
using namespace std;
long long ans,r;
int n,q,a[500005],x[500005],amax,amin,b,y;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
            amax=max(amax,a[i]);
            amin=min(amin,a[i]);
        }
        for(int i=1;i<=n;++i)
        {
            cin>>x[i];
        }
        while(q--)
        {
            cin>>b>>y>>r;
            if(b<amin&&y>x[n])
            {
                cout<<b<<'\n';
                continue;
            }
            if(b>=amax)
            {
                int lx=upper_bound(x+1,x+1+n,y)-x;
                ans=b;
                for(int i=lx;i<=n&&x[i]-y<=r;++i)
                {
                    ans+=a[i];
                }
                cout<<ans<<'\n';
                continue;
            }
            if(y<x[1])
            {
                ans=b;
                for(int i=1;i<=n&&x[i]-y<=r;++i)
                {
                    if(ans>=a[i])ans+=a[i];
                    else break;
                }
                cout<<ans<<'\n';
                continue;
            }
            int ll,rr,xr=1,lx=y,t=1;
            rr=upper_bound(x+1,x+1+n,y)-x;ll=rr-1;
            if(b<a[rr]&&b<a[ll])
            {
                cout<<b<<'\n';
                continue;
            }
            ans=b;
            while(t)
            {
                t=0;
                if(xr)
                {
                    int i=rr;
                    for(;i<=n&&x[i]-lx<=r;++i)
                    {
                        t=1;
                        if(ans>=a[i])ans+=a[i];
                        else{lx=x[i];rr=i;r=r-(x[i]-lx);break;}
                    }
                    if(i>n)break;
                    xr=0;
                }else{
                    int i=ll;
                    for(;i>0&&lx-x[i]<=r;--i)
                    {
                        t=1;
                        if(ans>=a[i])ans+=a[i];
                        else{lx=x[i];ll=i;r=r-(lx-x[i]);break;}
                    }
                    if(i==0)break;
                    xr=1;
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
