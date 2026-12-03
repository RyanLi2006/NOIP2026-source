#include<bits/stdc++.h>
#define int long long
using namespace std;

int cid,T,n,m,a[500005],x[500005],sum[500005],ndr[21][500005],ndl[21][500005],vis[500005];

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i],
            sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            ndr[0][i]=ndl[0][i]=a[i];
        for(int i=1;i<21;i++)
            for(int j=1;j+(1<<i-1)<=n;j++)
                ndr[i][j]=max(ndr[i-1][j],ndr[i-1][j+(1<<i-1)]-sum[j+(1<<i-1)-1]+sum[j-1]);
        for(int i=1;i<21;i++)
            for(int j=(1<<i-1)+1;j<=n;j++)
                ndl[i][j]=max(ndl[i-1][j],ndl[i-1][j-(1<<i-1)]-sum[j]+sum[j-(1<<i-1)]);
        x[0]=-1e18;
        x[n+1]=1e18;
        while(m--)
        {
            int b,y,t,p,d=1;
            cin>>b>>y>>t;
            p=lower_bound(x+1,x+n+1,y)-x;
            if(p>n||t<x[p]-y)
            {
                cout<<b<<" ";
                continue;
            }
            t-=x[p]-y;
            int l=p,r=p;
            if(a[p]>b)
            {
                if(p==1||a[p-1]>b||t<x[p]-x[p-1])
                {
                    cout<<b<<" ";
                    continue;
                }
                t-=x[p]-x[p-1];
                l=p-1;
                r=p;
                d^=1;
            }
            else
                l=p-1;
            while(t>=0)
            {
                int l_=l,r_=r;
                if(d)
                {
                    if(r>n||b<a[r])
                        break;
                    b+=a[r];
                    for(int i=20;~i;i--)
                    {
                        int v=r+(1<<i);
                        if(v>n||t<x[v]-x[r]||b<ndr[i][r+1])
                            continue;
                        t-=x[v]-x[r];
                        b+=sum[v]-sum[r];
                        r=v;
                    }
                    if(1<=r&&r<=n)
                    {
                        if(t>=0&&r<=n)
                            t-=x[r+1]-x[r],
                            ++r;
                        else
                            break;
                    }
                }
                else
                {
                    if(l<1||b<a[l])
                        break;
                    b+=a[l];
                    for(int i=20;~i;i--)
                    {
                        int v=l-(1<<i);
                        if(v<1||t<x[l]-x[v]||b<ndl[i][l-1])
                            continue;
                        t-=x[l]-x[v];
                        b+=sum[l-1]-sum[v-1];
                        l=v;
                    }
                    if(1<=l&&l<=n)
                    {
                        if(t>=0&&l>=1)
                            t-=x[l]-x[l-1],
                            --l;
                        else
                            break;
                    }
                }
                if(l<1||r>n)
                    break;
                t-=x[r]-x[l];
                d^=1;
                if((l==l_&&r==r_)||t<0)
                    break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}