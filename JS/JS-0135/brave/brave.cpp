#include<bits/stdc++.h>
using namespace std;

int C,T;
long long a[500009];
long long p[500009];
int n,q;
long long sum[500009];
long long f[500009][20];
long long g[500009][20];
int lgg[500009];
long long he(int l,int r)
{
    return sum[r]-sum[l-1];
}
long long ffmax(int l,int r)
{
    int len=lgg[r-l+1];
    return max(f[l][len],f[r-(1<<len)+1][len]);
}
long long ggmax(int l,int r)
{
    int len=lgg[r-l+1];
    return max(g[l][len],g[r-(1<<len)+1][len]);
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=2;i<=n;i++)lgg[i]=lgg[i>>1]+1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>p[i];
        for(int i=1;i<=n;i++)
        {
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            f[i][0]=a[i]-sum[i-1];
            g[i][0]=a[i]-he(i+1,n);
        }
        for(int j=1;j<20;j++)
        {
            for(int i=1;i+(1<<j)-1<=n;i++)
            {
                f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
                g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
            }
        }
        long long w,b,t,id=0,l,r,ll,rr;
        while(q--)
        {
            id=0;
            cin>>w>>b>>t;
            for(int i=(1<<20);i>0;i>>=1)
            {
                if(id+i<=n&&p[id+i]<=b)id+=i;
            }
            id++;
            if(id>n||t<p[id]-b)
            {
                cout<<w<<" ";
                continue;
            }
            t-=p[id]-b;
            b=p[id];
            l=id;
            r=id-1;
            for(int dx=(w>=a[l]?1:-1);;dx=-dx)
            {
                if(dx==1)
                {
                    if(l<=n&&t>=p[l]-b&&w>=a[l])
                    {
                        ll=l;
                        for(int i=(1<<(lgg[n-l+1]+1));i>0;i>>=1)
                        {
                            if(l+i<=n&&p[l+i]-b<=t&&w>=ffmax(ll,l+i)+he(1,ll-1))l+=i;
                        }
                        w+=he(ll,l);
                        t-=p[l]-b;
                        b=p[l];
                        if(l==n||p[l+1]-b>t)break;
                        l++;
                        t-=p[l]-b;
                        b=p[l];
                    }
                    else break;
                }
                else
                {
                    if(r>0&&t>=b-p[r]&&w>=a[r])
                    {
                        rr=r;
                        for(int i=(1<<(lgg[r]+1));i>0;i>>=1)
                        {
                            if(r-i>0&&b-p[r-i]<=t&&w>=ggmax(r-i,rr)+he(rr+1,n))r-=i;
                        }
                        w+=he(r,rr);
                        t-=b-p[r];
                        b=p[r];
                        if(r==1||b-p[r-1]>t)break;
                        r--;
                        t-=b-p[r];
                        b=p[r];
                    }
                    else break;
                }
            }
            cout<<w<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
