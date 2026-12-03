#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],k[5005],b[5005],w[40960000],mod=1000000007,ooo=0,ans=0;
void ss(long long x,long long g)
{
    if(g==n+1)
    {
                long long hashe=0;
                for(long long i=1;i<=n;i++)
                    hashe=(hashe*5005+b[i])%mod;
                if(ooo=0)
                    w[++ooo]=hashe;
                for(long long i=1;i<=ooo;i++)
                    if(hashe==w[i])
                        return;
                    else
                        w[++ooo]=hashe;
                long long s=0,h=p%mod,l=2,m=1;
                for(long long i=1;i<=31;i++)
                    l*=2;
                for(long long i=1;i<=n;i++)
                    s+=b[i];
                for(long long i=1;i<=s;i++)
                    m=m*h%mod;
                ans+=m;
                ans%=mod;

        return;
    }
    k[x]=1;
    long long y[5005];
    for(long long i=1;i<=n;i++)
    {   if(k[i]==0)
            ss(i,g+1);
        y[i]=b[i];
    }
    if(g==n)
        ss(x,g+1);
    for(long long l=1;l<=x;l++)
        for(long long r=x;r<=n;r++)
        {   for(long long i=l;i<=r;i++)
                b[i]=x;
            for(long long i=1;i<=n;i++)
                if(k[i]==0)
                    ss(i,g+1);
            if(g==n)
                ss(x,g+1);
            for(long long i=l;i<=r;i++)
                b[i]=y[i];

        }
    k[x]=0;
}
int main()
{   freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {   ooo=0;
        ans=0;
        cin>>n>>p;
        for(long long i=1;i<=n;i++)
        {   cin>>a[i];
            b[i]=a[i];
        }
        for(long long i=1;i<=n;i++)
            ss(i,1);
        cout<<ans<<endl;
    }
    return 0;
}
