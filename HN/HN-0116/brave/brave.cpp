#include<bits/stdc++.h>
#define int long long 
const int N=5e5,M=20,inf=1e18;
using namespace std;
int c,t,n,q,b,B,y,lim;
int a[N+5],x[N+5],st[N+5],sum[N+5];
int minn[M+5][N+5],maxx[M+5][N+5];
int getminn(int l,int r)
{
    int len=__lg(r-l+1);
    return min(minn[len][l],minn[len][r-(1<<len)+1]);
}
int getmaxx(int l,int r)
{
    int len=__lg(r-l+1);
    return max(maxx[len][l],maxx[len][r-(1<<len)+1]);
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int uu=1;uu<=t;uu++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];x[++n]=inf;x[0]=-inf;
        for(int i=1;i<=n;i++) minn[0][i]=sum[i-1]-a[i];
        for(int i=0;i<=n;i++) maxx[0][i]=a[i]+sum[i];
        for(int i=1;i<=M;i++)
            for(int j=0;j+(1<<i)<=n;j++)
                minn[i][j]=min(minn[i-1][j],minn[i-1][j+(1<<i-1)]),
                maxx[i][j]=max(maxx[i-1][j],maxx[i-1][j+(1<<i-1)]);
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>lim;int now=0,l,r,flag=0;
            l=lower_bound(x+1,x+n+1,y)-x;r=l;B=b;
            if(x[l]-y>lim) {cout<<b<<" ";continue;}
            now+=x[l]-y;
            if(b>=a[l]) b+=a[l];
            else if(l==1) {cout<<b<<" ";continue;}
                 else if(b>=a[l-1]&&now+x[l]-x[l-1]<=lim) l=l-1,r=l,b+=a[l],now+=x[l+1]-x[l],flag=1;
                      else {cout<<b<<" ";continue;}int tot=0;
            while(now<lim&&l>=1&&r<=n)
            {
                int prel=l,prer=r;
                if(!flag)
                {
                    int nw=n+1;int L=r+1,R=n;
                    while(L<=R)
                    {
                        int mid=(L+R)/2;
                        if(getminn(r,mid)<sum[l-1]-B) nw=mid,R=mid-1;
                        else L=mid+1;
                    }
                    int u=upper_bound(x+1,x+n+1,x[l]+lim-now)-x-1;
                    if(u<nw) {r=max(r,u);b=B+sum[max(u,r)]-sum[l-1];break;}
                    now+=x[nw]-x[l];r=nw-1;now+=x[r+1]-x[r];
                }
                else
                {
                    int nw=0;int L=1,R=l-1;
                    while(L<=R)
                    {
                        int mid=(L+R)/2;
                        if(getmaxx(mid,l)>sum[r]+B) nw=mid,L=mid+1;
                        else R=mid-1;
                    }
                    int u=lower_bound(x,x+n+1,x[r]-(lim-now))-x;
                    if(u>nw) {l=min(l,u);b=B+sum[r]-sum[min(u,l)-1];break;}
                    now+=x[r]-x[nw];l=nw+1;now+=x[l]-x[l-1];
                }b=B+sum[r]-sum[l-1];
                if(l==prel&&r==prer) tot++;
                else tot=0;
                if(tot>=2) break;
                flag^=1;
            }
            cout<<b<<" ";
        }cout<<"\n";
    }
}