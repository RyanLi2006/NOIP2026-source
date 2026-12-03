#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5,LOGN=18;
int c,t,n,q,a[MAXN+1],x[MAXN+1],y,ll,rr,p[MAXN+1];
long long b,r,sum[MAXN+1],sum2[MAXN+2],st[MAXN+1][LOGN+1],st2[MAXN+1][LOGN+1];
int find(int id)
{
    int l=1,r=n,mid;
    while(l<r)
    {
        mid=(l+r)>>1;
        if(x[mid]<id)
        {
            l=mid+1;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
void solve2();
void solve()
{
    for(int i=LOGN;i>=0;i--)
    {
        if(x[min(n,rr+p[i])]-x[rr]<=r&&st[rr+1][i]+sum[rr]<=b)
        {
            r-=x[min(n,rr+p[i])]-x[rr];
            b+=sum[min(n,rr+p[i])]-sum[rr];
            rr=min(n,rr+p[i]);
            if(rr==n)
            {
                break;
            }
        }
    }
    if(rr<n)
    {
        if(r>x[rr+1]-x[ll])
        {
            r-=x[rr+1]-x[ll];
            if(ll==1)
            {
                return;
            }
            else if(b>=a[ll-1])
            {
                solve2();
            }
        }
    }
}
void solve2()
{
    for(int i=LOGN;i>=0;i--)
    {
        if(x[ll]-x[max(1,ll-p[i])]<=r&&st2[ll-1][i]+sum2[ll]<=b)
        {
            r-=x[ll]-x[max(1,ll-p[i])];
            b+=sum2[max(1,ll-p[i])]-sum2[ll];
            ll=max(1,ll-p[i]);
            if(ll==1)
            {
                break;
            }
        }
    }
    if(ll>1)
    {
        if(r>x[rr]-x[ll-1])
        {
            r-=x[rr]-x[ll-1];
            if(b>=a[rr+1])
            {
                solve();
            }
        }
    }
}
int main()
{
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        
        cin>>n>>q;
        sum[0]=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            st[i][0]=a[i]-sum[i-1];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        p[0]=1;
        for(int i=1;i<=LOGN;i++)
        {
            p[i]=p[i-1]<<1;
        }
        for(int i=1;i<=LOGN;i++)
        {
            for(int j=1;j<=n;j++)
            {
                st[j][i]=max(st[j][i-1],st[min(j+p[i-1],n)][i-1]);
            }
        }
        sum2[n+1]=0;
        for(int i=n;i>0;i--)
        {
            sum2[i]=sum2[i+1]+a[i];
            st2[i][0]=a[i]-sum2[i+1];
        }
        for(int i=1;i<=LOGN;i++)
        {
            for(int j=1;j<=n;j++)
            {
                st2[j][i]=max(st2[j][i-1],st2[max(j-p[i-1],1)][i-1]);
            }
        }
        while(q--)
        {
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<' ';

                continue;
            }
            rr=find(y);
            ll=rr;
            r-=x[rr]-y;
            if(a[rr]<=b)
            {
                if(r>=0)
                {
                    b+=a[rr];
                    solve();
                }
            }
            else if(rr==1)
            {
                cout<<b<<' ';
                continue;
            }
            else if(a[ll-1]<=b)
            {
                ll--;
                rr--;
                r-=x[ll+1]-x[ll];
                if(r>=0)
                {
                    b+=a[ll];
                    solve2();
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}