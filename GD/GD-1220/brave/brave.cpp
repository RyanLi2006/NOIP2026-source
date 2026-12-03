#include<bits/stdc++.h>
using namespace std;
long long n,q,a[510000],zx[510000],qx[510000],fx[510000],mq[510000],mh[510000],ls,b,y,r,dn,wl,wr,mnx,mny;
bool fb;
void workrun()
{
    cin>>n>>q;
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i];
        qx[i]=qx[i-1]+a[i];
        fx[i]=a[i]-qx[i-1];
        fx[i]=max(fx[i],fx[i-1]);
    }
    for(long long i=1;i<=n;i++)
    {
        mq[i]=max(mq[i-1],a[i]);
    }
    mh[n+1]=0;
    for(long long i=n;i>=1;i--)
    {
        mh[i]=max(mh[i+1],a[i]);
    }
    for(long long i=1;i<=n;i++)
    {
        cin>>zx[i];
    }
    for(long long i=1;i<=q;i++)
    {
        fb=true;
        cin>>b>>y>>r;
        if(y<zx[1])
        {
            mnx=upper_bound(zx+1,zx+n+1,y+r)-zx-1;
            mny=upper_bound(fx+1,fx+n+1,b)-fx-1;
            cout<<b+qx[min(mnx,mny)]<<" ";
            continue;
        }
        ls=lower_bound(zx+1,zx+n+1,y)-zx;
        if(ls==n+1 || zx[ls]-y>r)
        {
            cout<<b<<" ";
            continue;
        }
        wr=ls-1;
        wl=ls;
        while(true)
        {
            if(a[wl-1]>b && a[wr+1]>b)
            {
                break;
            }
            if(fb==true)
            {
                if(wr==n || r<zx[wr+1]-y)
                {
                    break;
                }
                if(b>=mh[wr+1])
                {
                    ls=upper_bound(zx+1,zx+n+1,y+r)-zx-1;
                    b+=qx[ls]-qx[wr];
                    break;
                }
                r-=zx[wr+1]-y;
                y=zx[wr+1];
                if(b>=a[wr+1])
                {
                    b+=a[wr+1];
                    wr++;
                }else
                {
                    fb=false;
                    r-=y-zx[wl];
                    y=zx[wl];
                    if(r<=0)
                    {
                        break;
                    }
                }
            }else
            {
                if(wl==1 || r<zx[wl]-zx[wl-1])
                {
                    break;
                }
                if(b>=mq[wl-1])
                {
                    ls=lower_bound(zx+1,zx+n+1,y-r)-zx;
                    b+=qx[wl-1]-qx[ls-1];
                    break;
                }
                r-=y-zx[wl-1];
                y=zx[wl-1];
                if(b>=a[wl-1])
                {
                    b+=a[wl-1];
                    wl--;
                }else
                {
                    fb=true;
                    r-=zx[wr]-y;
                    y=zx[wr];
                    if(r<=0)
                    {
                        break;
                    }
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++)
    {
        workrun();
    }
    return 0;
}
